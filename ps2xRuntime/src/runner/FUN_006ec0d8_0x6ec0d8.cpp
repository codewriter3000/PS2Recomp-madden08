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

// Function: FUN_006ec0d8
// Address: 0x6ec0d8 - 0x6ec180
void FUN_006ec0d8_0x6ec0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec0d8_0x6ec0d8");
#endif

    switch (ctx->pc) {
        case 0x6ec12cu: goto label_6ec12c;
        case 0x6ec140u: goto label_6ec140;
        case 0x6ec164u: goto label_6ec164;
        default: break;
    }

    ctx->pc = 0x6ec0d8u;

    // 0x6ec0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ec0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ec0dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ec0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ec0e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ec0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ec0e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ec0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec0e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ec0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ec0ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ec0ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec0f0: 0x8e0317ac  lw          $v1, 0x17AC($s0)
    ctx->pc = 0x6ec0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6060)));
    // 0x6ec0f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ec0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ec0f8: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x6ec0f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x6ec0fc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EC0FCu;
    {
        const bool branch_taken_0x6ec0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC0FCu;
        // 0x6ec100: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec0fc) {
            ctx->pc = 0x6EC144u;
            goto label_6ec144;
        }
    }
    ctx->pc = 0x6EC104u;
    // 0x6ec104: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ec104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ec108: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ec108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ec10c: 0x2442ec30  addiu       $v0, $v0, -0x13D0
    ctx->pc = 0x6ec10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962224));
    // 0x6ec110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ec110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ec114: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ec114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ec118: 0x800008  jr          $a0
    ctx->pc = 0x6EC118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6EC120u: goto label_6ec120;
            case 0x6EC134u: goto label_6ec134;
            case 0x6EC144u: goto label_6ec144;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC118u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6EC120u;
label_6ec120:
    // 0x6ec120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ec120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec124: 0xc1bb20e  jal         func_6EC838
    ctx->pc = 0x6EC124u;
    SET_GPR_U32(ctx, 31, 0x6EC12Cu);
    ctx->pc = 0x6EC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC124u;
    // 0x6ec128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC838u, 0x6EC124u, 0x6EC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC12Cu;
label_6ec12c:
    // 0x6ec12c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6EC12Cu;
    {
        const bool branch_taken_0x6ec12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC12Cu;
        // 0x6ec130: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec12c) {
            ctx->pc = 0x6EC144u;
            goto label_6ec144;
        }
    }
    ctx->pc = 0x6EC134u;
label_6ec134:
    // 0x6ec134: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ec134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec138: 0xc1bb202  jal         func_6EC808
    ctx->pc = 0x6EC138u;
    SET_GPR_U32(ctx, 31, 0x6EC140u);
    ctx->pc = 0x6EC13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC138u;
    // 0x6ec13c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC808u, 0x6EC138u, 0x6EC140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC140u;
label_6ec140:
    // 0x6ec140: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ec140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ec144:
    // 0x6ec144: 0x920217c9  lbu         $v0, 0x17C9($s0)
    ctx->pc = 0x6ec144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6089)));
    // 0x6ec148: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EC148u;
    {
        const bool branch_taken_0x6ec148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ec148) {
            ctx->pc = 0x6EC14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EC148u;
            // 0x6ec14c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EC16Cu;
            goto label_6ec16c;
        }
    }
    ctx->pc = 0x6EC150u;
    // 0x6ec150: 0x54a00006  bnel        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EC150u;
    {
        const bool branch_taken_0x6ec150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ec150) {
            ctx->pc = 0x6EC154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EC150u;
            // 0x6ec154: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EC16Cu;
            goto label_6ec16c;
        }
    }
    ctx->pc = 0x6EC158u;
    // 0x6ec158: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ec158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec15c: 0xc1bb22a  jal         func_6EC8A8
    ctx->pc = 0x6EC15Cu;
    SET_GPR_U32(ctx, 31, 0x6EC164u);
    ctx->pc = 0x6EC160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC15Cu;
    // 0x6ec160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC8A8u, 0x6EC15Cu, 0x6EC164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC164u;
label_6ec164:
    // 0x6ec164: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ec164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec168: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ec168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6ec16c:
    // 0x6ec16c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6ec16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ec170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ec174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec178: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC178u;
        // 0x6ec17c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC180u;
}
