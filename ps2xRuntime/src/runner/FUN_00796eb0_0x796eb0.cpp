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

// Function: FUN_00796eb0
// Address: 0x796eb0 - 0x796f68
void FUN_00796eb0_0x796eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00796eb0_0x796eb0");
#endif

    switch (ctx->pc) {
        case 0x796edcu: goto label_796edc;
        case 0x796f20u: goto label_796f20;
        case 0x796f2cu: goto label_796f2c;
        case 0x796f44u: goto label_796f44;
        default: break;
    }

    ctx->pc = 0x796eb0u;

    // 0x796eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x796eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x796eb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x796eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x796eb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x796eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x796ebc: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x796ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x796ec0: 0x8e30b868  lw          $s0, -0x4798($s1)
    ctx->pc = 0x796ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x88B868u));
    // 0x796ec4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x796ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x796ec8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x796ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x796ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x796eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x796ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796ed4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x796ED4u;
    SET_GPR_U32(ctx, 31, 0x796EDCu);
    ctx->pc = 0x796ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796ED4u;
    // 0x796ed8: 0x3c120095  lui         $s2, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x796ED4u, 0x796EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796EDCu;
label_796edc:
    // 0x796edc: 0x8e23b868  lw          $v1, -0x4798($s1)
    ctx->pc = 0x796edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948968)));
    // 0x796ee0: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x796ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x796ee4: 0x24aa0838  addiu       $t2, $a1, 0x838
    ctx->pc = 0x796ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 2104));
    // 0x796ee8: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x796ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x796eec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x796eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x796ef0: 0x24e70850  addiu       $a3, $a3, 0x850
    ctx->pc = 0x796ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2128));
    // 0x796ef4: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x796ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x796ef8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x796ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796efc: 0x1234021  addu        $t0, $t1, $v1
    ctx->pc = 0x796efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x796f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x796f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796f04: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x796f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x796f08: 0xaca30838  sw          $v1, 0x838($a1)
    ctx->pc = 0x796f08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2104), GPR_U32(ctx, 3));
    // 0x796f0c: 0xad420004  sw          $v0, 0x4($t2)
    ctx->pc = 0x796f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 2));
    // 0x796f10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796f14: 0xace80108  sw          $t0, 0x108($a3)
    ctx->pc = 0x796f14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 264), GPR_U32(ctx, 8));
    // 0x796f18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x796F18u;
    SET_GPR_U32(ctx, 31, 0x796F20u);
    ctx->pc = 0x796F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796F18u;
    // 0x796f1c: 0xace9001c  sw          $t1, 0x1C($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796F18u, 0x796F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796F20u;
label_796f20:
    // 0x796f20: 0x8e24b868  lw          $a0, -0x4798($s1)
    ctx->pc = 0x796f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948968)));
    // 0x796f24: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x796F24u;
    SET_GPR_U32(ctx, 31, 0x796F2Cu);
    ctx->pc = 0x796F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796F24u;
    // 0x796f28: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x796F24u, 0x796F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796F2Cu;
label_796f2c:
    // 0x796f2c: 0x8e26b868  lw          $a2, -0x4798($s1)
    ctx->pc = 0x796f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948968)));
    // 0x796f30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x796f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796f34: 0xae420830  sw          $v0, 0x830($s2)
    ctx->pc = 0x796f34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2096), GPR_U32(ctx, 2));
    // 0x796f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x796f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796f3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x796F3Cu;
    SET_GPR_U32(ctx, 31, 0x796F44u);
    ctx->pc = 0x796F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796F3Cu;
    // 0x796f40: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x796F3Cu, 0x796F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796F44u;
label_796f44:
    // 0x796f44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x796f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x796f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x796f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x796f4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x796f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x796f50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x796f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x796f54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x796f54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x796f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x796f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x796f5c: 0xac62c030  sw          $v0, -0x3FD0($v1)
    ctx->pc = 0x796f5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88C030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C030u, _value); } while (0);
    // 0x796f60: 0x3e00008  jr          $ra
    ctx->pc = 0x796F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x796F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796F60u;
        // 0x796f64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x796F68u;
}
