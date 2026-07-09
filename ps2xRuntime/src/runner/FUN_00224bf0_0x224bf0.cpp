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

// Function: FUN_00224bf0
// Address: 0x224bf0 - 0x224d48
void FUN_00224bf0_0x224bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224bf0_0x224bf0");
#endif

    switch (ctx->pc) {
        case 0x224c40u: goto label_224c40;
        case 0x224c4cu: goto label_224c4c;
        case 0x224ca8u: goto label_224ca8;
        case 0x224cf8u: goto label_224cf8;
        default: break;
    }

    ctx->pc = 0x224bf0u;

    // 0x224bf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x224bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x224bf4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x224bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x224bf8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x224bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x224bfc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x224bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x224c00: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x224c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x224c04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x224c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x224c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x224c0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x224c0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x224c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x224c14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x224c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c18: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x224c18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c1c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x224c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x224c20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x224c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x224c24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x224c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x224c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x224c2c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x224c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x224c30: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x224c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x224c34: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x224c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x224c38: 0xc088300  jal         func_220C00
    ctx->pc = 0x224C38u;
    SET_GPR_U32(ctx, 31, 0x224C40u);
    ctx->pc = 0x224C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224C38u;
    // 0x224c3c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x224C38u, 0x224C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224C40u;
label_224c40:
    // 0x224c40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x224c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224c44: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x224C44u;
    SET_GPR_U32(ctx, 31, 0x224C4Cu);
    ctx->pc = 0x224C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224C44u;
    // 0x224c48: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x224C44u, 0x224C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224C4Cu;
label_224c4c:
    // 0x224c4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x224c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c50: 0x14c00035  bnez        $a2, . + 4 + (0x35 << 2)
    ctx->pc = 0x224C50u;
    {
        const bool branch_taken_0x224c50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x224C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C50u;
        // 0x224c54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c50) {
            ctx->pc = 0x224D28u;
            goto label_224d28;
        }
    }
    ctx->pc = 0x224C58u;
    // 0x224c58: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x224c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224c5c: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x224c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x224c60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x224C60u;
    {
        const bool branch_taken_0x224c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x224C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C60u;
        // 0x224c64: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c60) {
            ctx->pc = 0x224C74u;
            goto label_224c74;
        }
    }
    ctx->pc = 0x224C68u;
    // 0x224c68: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x224c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x224c6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x224C6Cu;
    {
        const bool branch_taken_0x224c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C6Cu;
        // 0x224c70: 0x441823  subu        $v1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c6c) {
            ctx->pc = 0x224C80u;
            goto label_224c80;
        }
    }
    ctx->pc = 0x224C74u;
label_224c74:
    // 0x224c74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x224c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224c78: 0x2482fff5  addiu       $v0, $a0, -0xB
    ctx->pc = 0x224c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967285));
    // 0x224c7c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x224c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_224c80:
    // 0x224c80: 0x14c00029  bnez        $a2, . + 4 + (0x29 << 2)
    ctx->pc = 0x224C80u;
    {
        const bool branch_taken_0x224c80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x224C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C80u;
        // 0x224c84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c80) {
            ctx->pc = 0x224D28u;
            goto label_224d28;
        }
    }
    ctx->pc = 0x224C88u;
    // 0x224c88: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x224c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x224c8c: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x224c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x224c90: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x224c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x224c94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x224c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x224c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x224c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x224c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ca0: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x224CA0u;
    SET_GPR_U32(ctx, 31, 0x224CA8u);
    ctx->pc = 0x224CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224CA0u;
    // 0x224ca4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x224CA0u, 0x224CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224CA8u;
label_224ca8:
    // 0x224ca8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x224ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224cac: 0x14c0001d  bnez        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x224CACu;
    {
        const bool branch_taken_0x224cac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x224CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CACu;
        // 0x224cb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cac) {
            ctx->pc = 0x224D24u;
            goto label_224d24;
        }
    }
    ctx->pc = 0x224CB4u;
    // 0x224cb4: 0x26630004  addiu       $v1, $s3, 0x4
    ctx->pc = 0x224cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x224cb8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x224cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x224cbc: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x224cbcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x224cc0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x224CC0u;
    {
        const bool branch_taken_0x224cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224cc0) {
            ctx->pc = 0x224CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224CC0u;
            // 0x224cc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x224CC8u;
            goto label_224cc8;
        }
    }
    ctx->pc = 0x224CC8u;
label_224cc8:
    // 0x224cc8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x224cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x224ccc: 0x2010  mfhi        $a0
    ctx->pc = 0x224cccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x224cd0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x224cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x224cd4: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x224CD4u;
    {
        const bool branch_taken_0x224cd4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x224CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CD4u;
        // 0x224cd8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cd4) {
            ctx->pc = 0x224CE4u;
            goto label_224ce4;
        }
    }
    ctx->pc = 0x224CDCu;
    // 0x224cdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x224CDCu;
    {
        const bool branch_taken_0x224cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CDCu;
        // 0x224ce0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cdc) {
            ctx->pc = 0x224CECu;
            goto label_224cec;
        }
    }
    ctx->pc = 0x224CE4u;
label_224ce4:
    // 0x224ce4: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x224ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x224ce8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224cec:
    // 0x224cec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x224cecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x224cf0: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x224CF0u;
    SET_GPR_U32(ctx, 31, 0x224CF8u);
    ctx->pc = 0x224CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224CF0u;
    // 0x224cf4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x224CF0u, 0x224CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224CF8u;
label_224cf8:
    // 0x224cf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x224cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224cfc: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x224CFCu;
    {
        const bool branch_taken_0x224cfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x224D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CFCu;
        // 0x224d00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cfc) {
            ctx->pc = 0x224D28u;
            goto label_224d28;
        }
    }
    ctx->pc = 0x224D04u;
    // 0x224d04: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x224d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x224d08: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224D08u;
    {
        const bool branch_taken_0x224d08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x224D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D08u;
        // 0x224d0c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d08) {
            ctx->pc = 0x224D18u;
            goto label_224d18;
        }
    }
    ctx->pc = 0x224D10u;
    // 0x224d10: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x224D10u;
    {
        const bool branch_taken_0x224d10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x224D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D10u;
        // 0x224d14: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d10) {
            ctx->pc = 0x224D2Cu;
            goto label_224d2c;
        }
    }
    ctx->pc = 0x224D18u;
label_224d18:
    // 0x224d18: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x224d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x224d1c: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x224d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x224d20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x224d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_224d24:
    // 0x224d24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x224d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_224d28:
    // 0x224d28: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x224d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_224d2c:
    // 0x224d2c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x224d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224d30: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x224d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224d34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224d34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224d38: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x224d38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224d3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x224d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224d40: 0x3e00008  jr          $ra
    ctx->pc = 0x224D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D40u;
        // 0x224d44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224D48u;
}
