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

// Function: sub_00522F48
// Address: 0x522f48 - 0x522fd0
void sub_00522F48_0x522f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522F48_0x522f48");
#endif

    switch (ctx->pc) {
        case 0x522f78u: goto label_522f78;
        case 0x522fb4u: goto label_522fb4;
        default: break;
    }

    ctx->pc = 0x522f48u;

    // 0x522f48: 0x3e00008  jr          $ra
    ctx->pc = 0x522F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522F48u;
        // 0x522f4c: 0x8c8200a0  lw          $v0, 0xA0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522F50u;
    // 0x522f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522f54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522f5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x522f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522f60: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x522f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x522f64: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x522f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x522f68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x522F68u;
    {
        const bool branch_taken_0x522f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522F68u;
        // 0x522f6c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522f68) {
            ctx->pc = 0x522F88u;
            goto label_522f88;
        }
    }
    ctx->pc = 0x522F70u;
    // 0x522f70: 0xc148c42  jal         func_523108
    ctx->pc = 0x522F70u;
    SET_GPR_U32(ctx, 31, 0x522F78u);
    ctx->pc = 0x522F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522F70u;
    // 0x522f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522F70u, 0x522F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522F78u;
label_522f78:
    // 0x522f78: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x522f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x522f7c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x522f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x522f80: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x522f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x522f84: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x522f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_522f88:
    // 0x522f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522f90: 0x3e00008  jr          $ra
    ctx->pc = 0x522F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522F90u;
        // 0x522f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522F98u;
    // 0x522f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522f9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x522f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x522fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x522fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522fac: 0xc148c42  jal         func_523108
    ctx->pc = 0x522FACu;
    SET_GPR_U32(ctx, 31, 0x522FB4u);
    ctx->pc = 0x522FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522FACu;
    // 0x522fb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522FACu, 0x522FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522FB4u;
label_522fb4:
    // 0x522fb4: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x522fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x522fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522fbc: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x522fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x522fc0: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x522fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    // 0x522fc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x522FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522FC8u;
        // 0x522fcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522FD0u;
}
