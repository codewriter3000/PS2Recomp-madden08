#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_005A9140
// Address: 0x5a9140 - 0x5a9258
void sub_005A9140_0x5a9140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9140_0x5a9140");
#endif

    switch (ctx->pc) {
        case 0x5a91f4u: goto label_5a91f4;
        case 0x5a9224u: goto label_5a9224;
        case 0x5a9238u: goto label_5a9238;
        default: break;
    }

    ctx->pc = 0x5a9140u;

    // 0x5a9140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5a9140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5a9144: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5a9144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5a9148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5a914c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5a914cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5a9150: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5a9150u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9154: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A9154u;
    {
        const bool branch_taken_0x5a9154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9154u;
        // 0x5a9158: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9154) {
            ctx->pc = 0x5A91B8u;
            goto label_5a91b8;
        }
    }
    ctx->pc = 0x5A915Cu;
    // 0x5a915c: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x5a915cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a9160: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A9160u;
    {
        const bool branch_taken_0x5a9160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9160u;
        // 0x5a9164: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9160) {
            ctx->pc = 0x5A9184u;
            goto label_5a9184;
        }
    }
    ctx->pc = 0x5A9168u;
    // 0x5a9168: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a916c: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a916cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9170: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9174: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5a9174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9178: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x5a9178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a917c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A917Cu;
    {
        const bool branch_taken_0x5a917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A917Cu;
        // 0x5a9180: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a917c) {
            ctx->pc = 0x5A91B0u;
            goto label_5a91b0;
        }
    }
    ctx->pc = 0x5A9184u;
label_5a9184:
    // 0x5a9184: 0x2cc2000e  sltiu       $v0, $a2, 0xE
    ctx->pc = 0x5a9184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5a9188: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A9188u;
    {
        const bool branch_taken_0x5a9188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9188u;
        // 0x5a918c: 0x2cc2000b  sltiu       $v0, $a2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9188) {
            ctx->pc = 0x5A91B8u;
            goto label_5a91b8;
        }
    }
    ctx->pc = 0x5A9190u;
    // 0x5a9190: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A9190u;
    {
        const bool branch_taken_0x5a9190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9190u;
        // 0x5a9194: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9190) {
            ctx->pc = 0x5A91BCu;
            goto label_5a91bc;
        }
    }
    ctx->pc = 0x5A9198u;
    // 0x5a9198: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a919c: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a919cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a91a0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a91a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a91a4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5a91a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a91a8: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x5a91a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a91ac: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x5a91acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_5a91b0:
    // 0x5a91b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a91b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a91b4: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x5a91b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_5a91b8:
    // 0x5a91b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a91b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_5a91bc:
    // 0x5a91bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5a91bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5a91c0: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5a91c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5a91c4: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a91c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a91c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a91c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a91cc: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x5a91ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a91d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a91d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a91d4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x5a91d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5a91d8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5a91d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a91dc: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A91DCu;
    {
        const bool branch_taken_0x5a91dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A91DCu;
        // 0x5a91e0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a91dc) {
            ctx->pc = 0x5A9238u;
            goto label_5a9238;
        }
    }
    ctx->pc = 0x5A91E4u;
    // 0x5a91e4: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x5a91e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
    // 0x5a91e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5a91e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a91ec: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x5A91ECu;
    SET_GPR_U32(ctx, 31, 0x5A91F4u);
    ctx->pc = 0x5A91F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A91ECu;
    // 0x5a91f0: 0xa0601820  sb          $zero, 0x1820($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6176), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x5A91ECu, 0x5A91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A91F4u;
label_5a91f4:
    // 0x5a91f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a91f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a91f8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a91f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a91fc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x5a91fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a9200: 0x112600  sll         $a0, $s1, 24
    ctx->pc = 0x5a9200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5a9204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9208: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x5a9208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a920c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5a920cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5a9210: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x5a9210u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9214: 0xa4c2001c  sh          $v0, 0x1C($a2)
    ctx->pc = 0x5a9214u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5a9218: 0xac670024  sw          $a3, 0x24($v1)
    ctx->pc = 0x5a9218u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
    // 0x5a921c: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5A921Cu;
    SET_GPR_U32(ctx, 31, 0x5A9224u);
    ctx->pc = 0x5A9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A921Cu;
    // 0x5a9220: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5A921Cu, 0x5A9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9224u;
label_5a9224:
    // 0x5a9224: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a9224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a922c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a922cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9230: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5A9230u;
    SET_GPR_U32(ctx, 31, 0x5A9238u);
    ctx->pc = 0x5A9234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9230u;
    // 0x5a9234: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5A9230u, 0x5A9238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9238u;
label_5a9238:
    // 0x5a9238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5a9238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a923c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5a923cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a9240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a9244: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9244u;
        // 0x5a9248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A924Cu;
    // 0x5a924c: 0x0  nop
    ctx->pc = 0x5a924cu;
    // NOP
    // 0x5a9250: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x5a9250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x5a9254: 0x0  nop
    ctx->pc = 0x5a9254u;
    // NOP
}
