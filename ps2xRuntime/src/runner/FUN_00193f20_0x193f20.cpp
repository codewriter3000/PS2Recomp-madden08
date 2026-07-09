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

// Function: FUN_00193f20
// Address: 0x193f20 - 0x193f98
void FUN_00193f20_0x193f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193f20_0x193f20");
#endif

    switch (ctx->pc) {
        case 0x193f48u: goto label_193f48;
        case 0x193f54u: goto label_193f54;
        case 0x193f7cu: goto label_193f7c;
        default: break;
    }

    ctx->pc = 0x193f20u;

    // 0x193f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193f24: 0x3c056263  lui         $a1, 0x6263
    ctx->pc = 0x193f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25187 << 16));
    // 0x193f28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193f2c: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x193f2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x193f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193f3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193f40: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193F40u;
    SET_GPR_U32(ctx, 31, 0x193F48u);
    ctx->pc = 0x193F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F40u;
    // 0x193f44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193F40u, 0x193F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F48u;
label_193f48:
    // 0x193f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f4c: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193F4Cu;
    SET_GPR_U32(ctx, 31, 0x193F54u);
    ctx->pc = 0x193F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F4Cu;
    // 0x193f50: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193F4Cu, 0x193F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F54u;
label_193f54:
    // 0x193f54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193f58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193f58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193f5c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193F5Cu;
    {
        const bool branch_taken_0x193f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F5Cu;
        // 0x193f60: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193f5c) {
            ctx->pc = 0x193F80u;
            goto label_193f80;
        }
    }
    ctx->pc = 0x193F64u;
    // 0x193f64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f68: 0x2405009a  addiu       $a1, $zero, 0x9A
    ctx->pc = 0x193f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x193f6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193f70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193f74: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193F74u;
    SET_GPR_U32(ctx, 31, 0x193F7Cu);
    ctx->pc = 0x193F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F74u;
    // 0x193f78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193F74u, 0x193F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F7Cu;
label_193f7c:
    // 0x193f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193f80:
    // 0x193f80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193f90: 0x3e00008  jr          $ra
    ctx->pc = 0x193F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F90u;
        // 0x193f94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193F98u;
}
