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

// Function: FUN_00234648
// Address: 0x234648 - 0x234730
void FUN_00234648_0x234648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234648_0x234648");
#endif

    switch (ctx->pc) {
        case 0x234690u: goto label_234690;
        case 0x2346a8u: goto label_2346a8;
        case 0x2346d0u: goto label_2346d0;
        case 0x2346ecu: goto label_2346ec;
        case 0x2346f8u: goto label_2346f8;
        default: break;
    }

    ctx->pc = 0x234648u;

    // 0x234648: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x234648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23464c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23464cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234650: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x234650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x234654: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x234654u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x234658: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x234658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x23465c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23465cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234660: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x234660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x234664: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x234664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234668: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x234668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x23466c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x23466cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234670: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x234670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x234674: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x234674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234678: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x234678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x23467c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x23467cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x234680: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x234680u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234688: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234688u;
    SET_GPR_U32(ctx, 31, 0x234690u);
    ctx->pc = 0x23468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234688u;
    // 0x23468c: 0x241602d5  addiu       $s6, $zero, 0x2D5 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 725));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234688u, 0x234690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234690u;
label_234690:
    // 0x234690: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x234690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x234694: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x234694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234698: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x234698u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x23469c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x23469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2346a0: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x2346A0u;
    SET_GPR_U32(ctx, 31, 0x2346A8u);
    ctx->pc = 0x2346A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2346A0u;
    // 0x2346a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x2346A0u, 0x2346A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346A8u;
label_2346a8:
    // 0x2346a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2346a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2346ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2346acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2346b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2346b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2346b4: 0x12820011  beq         $s4, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2346B4u;
    {
        const bool branch_taken_0x2346b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2346B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346B4u;
        // 0x2346b8: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2346b4) {
            ctx->pc = 0x2346FCu;
            goto label_2346fc;
        }
    }
    ctx->pc = 0x2346BCu;
    // 0x2346bc: 0x52020010  beql        $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2346BCu;
    {
        const bool branch_taken_0x2346bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2346bc) {
            ctx->pc = 0x2346C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2346BCu;
            // 0x2346c0: 0xae720008  sw          $s2, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234700u;
            goto label_234700;
        }
    }
    ctx->pc = 0x2346C4u;
    // 0x2346c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2346c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2346c8: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x2346C8u;
    SET_GPR_U32(ctx, 31, 0x2346D0u);
    ctx->pc = 0x2346CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2346C8u;
    // 0x2346cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x2346C8u, 0x2346D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346D0u;
label_2346d0:
    // 0x2346d0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2346d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2346d4: 0x38430004  xori        $v1, $v0, 0x4
    ctx->pc = 0x2346d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2346d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2346d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2346dc: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x2346dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x2346e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2346e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2346e4: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x2346E4u;
    SET_GPR_U32(ctx, 31, 0x2346ECu);
    ctx->pc = 0x2346E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2346E4u;
    // 0x2346e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x2346E4u, 0x2346ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346ECu;
label_2346ec:
    // 0x2346ec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2346ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2346f0: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x2346F0u;
    SET_GPR_U32(ctx, 31, 0x2346F8u);
    ctx->pc = 0x2346F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2346F0u;
    // 0x2346f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x2346F0u, 0x2346F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346F8u;
label_2346f8:
    // 0x2346f8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2346f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2346fc:
    // 0x2346fc: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x2346fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
label_234700:
    // 0x234700: 0xae760000  sw          $s6, 0x0($s3)
    ctx->pc = 0x234700u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 22));
    // 0x234704: 0xae750004  sw          $s5, 0x4($s3)
    ctx->pc = 0x234704u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 21));
    // 0x234708: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x234708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23470c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x23470cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x234710: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x234710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x234714: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x234714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234718: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x234718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23471c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x23471cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234720: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x234720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234728: 0x3e00008  jr          $ra
    ctx->pc = 0x234728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234728u;
        // 0x23472c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234730u;
}
