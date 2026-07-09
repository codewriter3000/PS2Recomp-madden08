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

// Function: FUN_00327f28
// Address: 0x327f28 - 0x327f78
void FUN_00327f28_0x327f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327f28_0x327f28");
#endif

    switch (ctx->pc) {
        case 0x327f28u: goto label_327f28;
        case 0x327f2cu: goto label_327f2c;
        case 0x327f30u: goto label_327f30;
        case 0x327f34u: goto label_327f34;
        case 0x327f38u: goto label_327f38;
        case 0x327f3cu: goto label_327f3c;
        case 0x327f40u: goto label_327f40;
        case 0x327f44u: goto label_327f44;
        case 0x327f48u: goto label_327f48;
        case 0x327f4cu: goto label_327f4c;
        case 0x327f50u: goto label_327f50;
        case 0x327f54u: goto label_327f54;
        case 0x327f58u: goto label_327f58;
        case 0x327f5cu: goto label_327f5c;
        case 0x327f60u: goto label_327f60;
        case 0x327f64u: goto label_327f64;
        case 0x327f68u: goto label_327f68;
        case 0x327f6cu: goto label_327f6c;
        case 0x327f70u: goto label_327f70;
        case 0x327f74u: goto label_327f74;
        default: break;
    }

    ctx->pc = 0x327f28u;

label_327f28:
    // 0x327f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327f2c:
    // 0x327f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327f30:
    // 0x327f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327f34:
    // 0x327f34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327f38:
    // 0x327f38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x327f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327f3c:
    // 0x327f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327f40:
    // 0x327f40: 0xc0bcdb2  jal         func_2F36C8
label_327f44:
    if (ctx->pc == 0x327F44u) {
        ctx->pc = 0x327F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F40u;
        // 0x327f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F48u;
        goto label_327f48;
    }
    ctx->pc = 0x327F40u;
    SET_GPR_U32(ctx, 31, 0x327F48u);
    ctx->pc = 0x327F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F40u;
    // 0x327f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36C8u, 0x327F40u, 0x327F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F48u;
label_327f48:
    // 0x327f48: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x327f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327f4c:
    // 0x327f4c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_327f50:
    if (ctx->pc == 0x327F50u) {
        ctx->pc = 0x327F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F4Cu;
        // 0x327f50: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F54u;
        goto label_327f54;
    }
    ctx->pc = 0x327F4Cu;
    {
        const bool branch_taken_0x327f4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F4Cu;
        // 0x327f50: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327f4c) {
            ctx->pc = 0x327F64u;
            goto label_327f64;
        }
    }
    ctx->pc = 0x327F54u;
label_327f54:
    // 0x327f54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_327f58:
    // 0x327f58: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327f5c:
    // 0x327f5c: 0x60f809  jalr        $v1
label_327f60:
    if (ctx->pc == 0x327F60u) {
        ctx->pc = 0x327F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F5Cu;
        // 0x327f60: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F64u;
        goto label_327f64;
    }
    ctx->pc = 0x327F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327F64u);
        ctx->pc = 0x327F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F5Cu;
        // 0x327f60: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F5Cu, 0x327F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327F64u;
label_327f64:
    // 0x327f64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327f68:
    // 0x327f68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327f6c:
    // 0x327f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327f70:
    // 0x327f70: 0x3e00008  jr          $ra
label_327f74:
    if (ctx->pc == 0x327F74u) {
        ctx->pc = 0x327F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F70u;
        // 0x327f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F78u;
        goto label_fallthrough_0x327f70;
    }
    ctx->pc = 0x327F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F70u;
        // 0x327f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327f70:
    ctx->pc = 0x327F78u;
}
