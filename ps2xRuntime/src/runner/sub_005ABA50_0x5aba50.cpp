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

// Function: sub_005ABA50
// Address: 0x5aba50 - 0x5abaf0
void sub_005ABA50_0x5aba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ABA50_0x5aba50");
#endif

    switch (ctx->pc) {
        case 0x5aba9cu: goto label_5aba9c;
        case 0x5abaa4u: goto label_5abaa4;
        case 0x5abac8u: goto label_5abac8;
        default: break;
    }

    ctx->pc = 0x5aba50u;

    // 0x5aba50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5aba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5aba54: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x5aba54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x5aba58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5aba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5aba5c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5aba5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5aba60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5aba60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5aba64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5aba64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aba68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5aba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5aba6c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5aba6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aba70: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABA70u;
    {
        const bool branch_taken_0x5aba70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ABA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABA70u;
        // 0x5aba74: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aba70) {
            ctx->pc = 0x5ABA88u;
            goto label_5aba88;
        }
    }
    ctx->pc = 0x5ABA78u;
    // 0x5aba78: 0x3c023244  lui         $v0, 0x3244
    ctx->pc = 0x5aba78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
    // 0x5aba7c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5aba7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5aba80: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ABA80u;
    {
        const bool branch_taken_0x5aba80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ABA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABA80u;
        // 0x5aba84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aba80) {
            ctx->pc = 0x5ABA8Cu;
            goto label_5aba8c;
        }
    }
    ctx->pc = 0x5ABA88u;
label_5aba88:
    // 0x5aba88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5aba88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aba8c:
    // 0x5aba8c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5aba8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5aba90: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5aba90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5aba94: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x5ABA94u;
    SET_GPR_U32(ctx, 31, 0x5ABA9Cu);
    ctx->pc = 0x5ABA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABA94u;
    // 0x5aba98: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x5ABA94u, 0x5ABA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABA9Cu;
label_5aba9c:
    // 0x5aba9c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5ABA9Cu;
    SET_GPR_U32(ctx, 31, 0x5ABAA4u);
    ctx->pc = 0x5ABAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABA9Cu;
    // 0x5abaa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5ABA9Cu, 0x5ABAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABAA4u;
label_5abaa4:
    // 0x5abaa4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5abaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5abaa8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5abaa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abaac: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x5abaacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abab0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5abab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abab4: 0x24a5a2d0  addiu       $a1, $a1, -0x5D30
    ctx->pc = 0x5abab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943440));
    // 0x5abab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5abab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ababc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5ababcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5ABAC0u;
    SET_GPR_U32(ctx, 31, 0x5ABAC8u);
    ctx->pc = 0x5ABAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABAC0u;
    // 0x5abac4: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5ABAC0u, 0x5ABAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABAC8u;
label_5abac8:
    // 0x5abac8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5abac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abacc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5abaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5abad0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x5abad0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5abad4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5abad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5abad8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5abad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5abadc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5abadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5abae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abae4: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABAE4u;
        // 0x5abae8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABAECu;
    // 0x5abaec: 0x0  nop
    ctx->pc = 0x5abaecu;
    // NOP
}
