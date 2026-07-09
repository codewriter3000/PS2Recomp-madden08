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

// Function: sub_007943D0
// Address: 0x7943d0 - 0x794488
void sub_007943D0_0x7943d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007943D0_0x7943d0");
#endif

    switch (ctx->pc) {
        case 0x79440cu: goto label_79440c;
        case 0x794414u: goto label_794414;
        case 0x794428u: goto label_794428;
        case 0x794440u: goto label_794440;
        case 0x794454u: goto label_794454;
        default: break;
    }

    ctx->pc = 0x7943d0u;

    // 0x7943d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7943d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7943d4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7943d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7943d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7943d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7943dc: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x7943dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x7943e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7943e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7943e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7943e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7943e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7943e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7943ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7943ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7943f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7943f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7943f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7943f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7943f8: 0x8c510304  lw          $s1, 0x304($v0)
    ctx->pc = 0x7943f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x7943fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7943fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794400: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x794400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x794404: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x794404u;
    SET_GPR_U32(ctx, 31, 0x79440Cu);
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x794404u, 0x79440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79440Cu;
label_79440c:
    // 0x79440c: 0xc1e51dc  jal         func_794770
    ctx->pc = 0x79440Cu;
    SET_GPR_U32(ctx, 31, 0x794414u);
    ctx->pc = 0x794770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794770u, 0x79440Cu, 0x794414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794414u;
label_794414:
    // 0x794414: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x794414u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
    // 0x794418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x794418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79441c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79441cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794420: 0xc1e50f2  jal         func_7943C8
    ctx->pc = 0x794420u;
    SET_GPR_U32(ctx, 31, 0x794428u);
    ctx->pc = 0x794424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794420u;
    // 0x794424: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7943C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7943C8u, 0x794420u, 0x794428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794428u;
label_794428:
    // 0x794428: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x794428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79442c: 0x92220062  lbu         $v0, 0x62($s1)
    ctx->pc = 0x79442cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 98)));
    // 0x794430: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x794430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x794434: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x794434u;
    {
        const bool branch_taken_0x794434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794434u;
        // 0x794438: 0x26300064  addiu       $s0, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794434) {
            ctx->pc = 0x794468u;
            goto label_794468;
        }
    }
    ctx->pc = 0x79443Cu;
    // 0x79443c: 0x0  nop
    ctx->pc = 0x79443cu;
    // NOP
label_794440:
    // 0x794440: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x794440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x794444: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x794444u;
    {
        const bool branch_taken_0x794444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x794444) {
            ctx->pc = 0x794448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x794444u;
            // 0x794448: 0x92220062  lbu         $v0, 0x62($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 98)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x794458u;
            goto label_794458;
        }
    }
    ctx->pc = 0x79444Cu;
    // 0x79444c: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79444Cu;
    SET_GPR_U32(ctx, 31, 0x794454u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79444Cu, 0x794454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794454u;
label_794454:
    // 0x794454: 0x92220062  lbu         $v0, 0x62($s1)
    ctx->pc = 0x794454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 98)));
label_794458:
    // 0x794458: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x794458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x79445c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x79445cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x794460: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x794460u;
    {
        const bool branch_taken_0x794460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794460u;
        // 0x794464: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794460) {
            ctx->pc = 0x794440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794440;
        }
    }
    ctx->pc = 0x794468u;
label_794468:
    // 0x794468: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x794468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79446c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79446cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x794470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x794474: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x794474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x794478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x794478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79447c: 0x3e00008  jr          $ra
    ctx->pc = 0x79447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79447Cu;
        // 0x794480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79447Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794484u;
    // 0x794484: 0x0  nop
    ctx->pc = 0x794484u;
    // NOP
}
