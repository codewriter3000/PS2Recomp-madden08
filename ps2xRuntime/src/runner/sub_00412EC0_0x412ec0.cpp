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

// Function: sub_00412EC0
// Address: 0x412ec0 - 0x412f68
void sub_00412EC0_0x412ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412EC0_0x412ec0");
#endif

    switch (ctx->pc) {
        case 0x412f08u: goto label_412f08;
        case 0x412f20u: goto label_412f20;
        default: break;
    }

    ctx->pc = 0x412ec0u;

    // 0x412ec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x412ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x412ec4: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x412ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x412ec8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x412ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x412ecc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x412eccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ed0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x412ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x412ed4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x412ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x412ed8: 0x26105058  addiu       $s0, $s0, 0x5058
    ctx->pc = 0x412ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20568));
    // 0x412edc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x412edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ee0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ee4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x412ee4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x412ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x412ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x412eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ef0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x412ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x412ef4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x412ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412ef8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x412ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x412efc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x412efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x412f00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412F00u;
    SET_GPR_U32(ctx, 31, 0x412F08u);
    ctx->pc = 0x412F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412F00u;
    // 0x412f04: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412F00u, 0x412F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412F08u;
label_412f08:
    // 0x412f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x412f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412f10: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x412f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412f14: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x412f14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x412f18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412F18u;
    SET_GPR_U32(ctx, 31, 0x412F20u);
    ctx->pc = 0x412F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412F18u;
    // 0x412f1c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412F18u, 0x412F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412F20u;
label_412f20:
    // 0x412f20: 0x8f8409a0  lw          $a0, 0x9A0($gp)
    ctx->pc = 0x412f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x412f24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x412f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x412f28: 0x8c8200e8  lw          $v0, 0xE8($a0)
    ctx->pc = 0x412f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x412f2c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x412F2Cu;
    {
        const bool branch_taken_0x412f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x412F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412F2Cu;
        // 0x412f30: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412f2c) {
            ctx->pc = 0x412F44u;
            goto label_412f44;
        }
    }
    ctx->pc = 0x412F34u;
    // 0x412f34: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x412f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x412f38: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x412f38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
    // 0x412f3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x412F3Cu;
    {
        const bool branch_taken_0x412f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x412F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412F3Cu;
        // 0x412f40: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412f3c) {
            ctx->pc = 0x412F4Cu;
            goto label_412f4c;
        }
    }
    ctx->pc = 0x412F44u;
label_412f44:
    // 0x412f44: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x412f44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
    // 0x412f48: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x412f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_412f4c:
    // 0x412f4c: 0xac8300f0  sw          $v1, 0xF0($a0)
    ctx->pc = 0x412f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 3));
    // 0x412f50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x412f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412f54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x412f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412f58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x412f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x412F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412F5Cu;
        // 0x412f60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412F64u;
    // 0x412f64: 0x0  nop
    ctx->pc = 0x412f64u;
    // NOP
}
