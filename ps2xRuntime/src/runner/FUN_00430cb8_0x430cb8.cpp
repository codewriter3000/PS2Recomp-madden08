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

// Function: FUN_00430cb8
// Address: 0x430cb8 - 0x430d48
void FUN_00430cb8_0x430cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430cb8_0x430cb8");
#endif

    switch (ctx->pc) {
        case 0x430cd0u: goto label_430cd0;
        case 0x430ce0u: goto label_430ce0;
        case 0x430cecu: goto label_430cec;
        case 0x430cf8u: goto label_430cf8;
        case 0x430d04u: goto label_430d04;
        case 0x430d1cu: goto label_430d1c;
        case 0x430d24u: goto label_430d24;
        case 0x430d34u: goto label_430d34;
        default: break;
    }

    ctx->pc = 0x430cb8u;

    // 0x430cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x430cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x430cbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x430cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x430cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x430cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x430cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x430cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430cc8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x430CC8u;
    SET_GPR_U32(ctx, 31, 0x430CD0u);
    ctx->pc = 0x430CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430CC8u;
    // 0x430ccc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x430CC8u, 0x430CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430CD0u;
label_430cd0:
    // 0x430cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430cd4: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x430cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x430cd8: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x430CD8u;
    SET_GPR_U32(ctx, 31, 0x430CE0u);
    ctx->pc = 0x430CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430CD8u;
    // 0x430cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x430CD8u, 0x430CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430CE0u;
label_430ce0:
    // 0x430ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430ce4: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x430CE4u;
    SET_GPR_U32(ctx, 31, 0x430CECu);
    ctx->pc = 0x430CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430CE4u;
    // 0x430ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x430CE4u, 0x430CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430CECu;
label_430cec:
    // 0x430cec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430cf0: 0xc10d9e8  jal         func_4367A0
    ctx->pc = 0x430CF0u;
    SET_GPR_U32(ctx, 31, 0x430CF8u);
    ctx->pc = 0x430CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430CF0u;
    // 0x430cf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367A0u, 0x430CF0u, 0x430CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430CF8u;
label_430cf8:
    // 0x430cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430cfc: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x430CFCu;
    SET_GPR_U32(ctx, 31, 0x430D04u);
    ctx->pc = 0x430D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430CFCu;
    // 0x430d00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x430CFCu, 0x430D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430D04u;
label_430d04:
    // 0x430d04: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x430d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x430d08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x430d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430d0c: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x430d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x430d10: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x430d10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x430d14: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x430D14u;
    SET_GPR_U32(ctx, 31, 0x430D1Cu);
    ctx->pc = 0x430D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430D14u;
    // 0x430d18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x430D14u, 0x430D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430D1Cu;
label_430d1c:
    // 0x430d1c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x430D1Cu;
    SET_GPR_U32(ctx, 31, 0x430D24u);
    ctx->pc = 0x430D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430D1Cu;
    // 0x430d20: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x430D1Cu, 0x430D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430D24u;
label_430d24:
    // 0x430d24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x430d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x430d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430d2c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x430D2Cu;
    SET_GPR_U32(ctx, 31, 0x430D34u);
    ctx->pc = 0x430D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430D2Cu;
    // 0x430d30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x430D2Cu, 0x430D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430D34u;
label_430d34:
    // 0x430d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x430d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x430d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x430d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x430d40: 0x3e00008  jr          $ra
    ctx->pc = 0x430D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430D40u;
        // 0x430d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430D48u;
}
