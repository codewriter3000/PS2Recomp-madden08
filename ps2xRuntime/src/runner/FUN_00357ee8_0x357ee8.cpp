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

// Function: FUN_00357ee8
// Address: 0x357ee8 - 0x357f5c
void FUN_00357ee8_0x357ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357ee8_0x357ee8");
#endif

    switch (ctx->pc) {
        case 0x357f00u: goto label_357f00;
        case 0x357f10u: goto label_357f10;
        case 0x357f18u: goto label_357f18;
        case 0x357f2cu: goto label_357f2c;
        case 0x357f38u: goto label_357f38;
        case 0x357f44u: goto label_357f44;
        default: break;
    }

    ctx->pc = 0x357ee8u;

    // 0x357ee8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x357ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x357eec: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x357eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x357ef0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x357ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ef4: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x357ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x357ef8: 0xc0d5dba  jal         func_3576E8
    ctx->pc = 0x357EF8u;
    SET_GPR_U32(ctx, 31, 0x357F00u);
    ctx->pc = 0x357EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357EF8u;
    // 0x357efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3576E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3576E8u, 0x357EF8u, 0x357F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F00u;
label_357f00:
    // 0x357f00: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x357F00u;
    {
        const bool branch_taken_0x357f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F00u;
        // 0x357f04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357f00) {
            ctx->pc = 0x357F4Cu;
            goto label_357f4c;
        }
    }
    ctx->pc = 0x357F08u;
    // 0x357f08: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357F08u;
    SET_GPR_U32(ctx, 31, 0x357F10u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357F08u, 0x357F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F10u;
label_357f10:
    // 0x357f10: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357F10u;
    SET_GPR_U32(ctx, 31, 0x357F18u);
    ctx->pc = 0x357F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F10u;
    // 0x357f14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357F10u, 0x357F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F18u;
label_357f18:
    // 0x357f18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357f20: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x357f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x357f24: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357F24u;
    SET_GPR_U32(ctx, 31, 0x357F2Cu);
    ctx->pc = 0x357F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F24u;
    // 0x357f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357F24u, 0x357F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F2Cu;
label_357f2c:
    // 0x357f2c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x357f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357f30: 0xc0d662a  jal         func_3598A8
    ctx->pc = 0x357F30u;
    SET_GPR_U32(ctx, 31, 0x357F38u);
    ctx->pc = 0x357F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F30u;
    // 0x357f34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x357F30u, 0x357F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F38u;
label_357f38:
    // 0x357f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357f3c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357F3Cu;
    SET_GPR_U32(ctx, 31, 0x357F44u);
    ctx->pc = 0x357F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357F3Cu;
    // 0x357f40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357F3Cu, 0x357F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357F44u;
label_357f44:
    // 0x357f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357f48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357f4c:
    // 0x357f4c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x357f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x357f50: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x357f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x357f54: 0x3e00008  jr          $ra
    ctx->pc = 0x357F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357F54u;
        // 0x357f58: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357F5Cu;
}
