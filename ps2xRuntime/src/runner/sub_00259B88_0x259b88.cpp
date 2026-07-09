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

// Function: sub_00259B88
// Address: 0x259b88 - 0x259c58
void sub_00259B88_0x259b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259B88_0x259b88");
#endif

    switch (ctx->pc) {
        case 0x259bc8u: goto label_259bc8;
        case 0x259becu: goto label_259bec;
        case 0x259c04u: goto label_259c04;
        case 0x259c3cu: goto label_259c3c;
        default: break;
    }

    ctx->pc = 0x259b88u;

    // 0x259b88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x259b8c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x259b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259b90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x259b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x259b94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x259b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b98: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x259b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x259b9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x259b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x259ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259ba4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x259ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259ba8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x259ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x259bac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259bb0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x259bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x259bb4: 0x24a5bd10  addiu       $a1, $a1, -0x42F0
    ctx->pc = 0x259bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    // 0x259bb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x259bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x259bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259bc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259BC0u;
    SET_GPR_U32(ctx, 31, 0x259BC8u);
    ctx->pc = 0x259BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BC0u;
    // 0x259bc4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259BC0u, 0x259BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BC8u;
label_259bc8:
    // 0x259bc8: 0x8f86e794  lw          $a2, -0x186C($gp)
    ctx->pc = 0x259bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259bcc: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x259bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x259bd0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x259BD0u;
    {
        const bool branch_taken_0x259bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BD0u;
        // 0x259bd4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259bd0) {
            ctx->pc = 0x259C3Cu;
            goto label_259c3c;
        }
    }
    ctx->pc = 0x259BD8u;
    // 0x259bd8: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x259bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x259bdc: 0x24a55a98  addiu       $a1, $a1, 0x5A98
    ctx->pc = 0x259bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23192));
    // 0x259be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259be4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259BE4u;
    SET_GPR_U32(ctx, 31, 0x259BECu);
    ctx->pc = 0x259BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BE4u;
    // 0x259be8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259BE4u, 0x259BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BECu;
label_259bec:
    // 0x259bec: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x259BECu;
    {
        const bool branch_taken_0x259bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BECu;
        // 0x259bf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259bec) {
            ctx->pc = 0x259C40u;
            goto label_259c40;
        }
    }
    ctx->pc = 0x259BF4u;
    // 0x259bf4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x259bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259bf8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x259bf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x259bfc: 0xc088512  jal         func_221448
    ctx->pc = 0x259BFCu;
    SET_GPR_U32(ctx, 31, 0x259C04u);
    ctx->pc = 0x259C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BFCu;
    // 0x259c00: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x221448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221448u, 0x259BFCu, 0x259C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C04u;
label_259c04:
    // 0x259c04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x259c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x259c08: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x259c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x259c0c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x259C0Cu;
    {
        const bool branch_taken_0x259c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259c0c) {
            ctx->pc = 0x259C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259C0Cu;
            // 0x259c10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x259C14u;
            goto label_259c14;
        }
    }
    ctx->pc = 0x259C14u;
label_259c14:
    // 0x259c14: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x259c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x259c18: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x259c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x259c1c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x259c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259c20: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x259c20u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x259c24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x259c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x259c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c2c: 0x24c65ab8  addiu       $a2, $a2, 0x5AB8
    ctx->pc = 0x259c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23224));
    // 0x259c30: 0x3810  mfhi        $a3
    ctx->pc = 0x259c30u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x259c34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x259C34u;
    SET_GPR_U32(ctx, 31, 0x259C3Cu);
    ctx->pc = 0x259C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C34u;
    // 0x259c38: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x259C34u, 0x259C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C3Cu;
label_259c3c:
    // 0x259c3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x259c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_259c40:
    // 0x259c40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x259c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x259c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259c48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x259C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C4Cu;
        // 0x259c50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259C54u;
    // 0x259c54: 0x0  nop
    ctx->pc = 0x259c54u;
    // NOP
}
