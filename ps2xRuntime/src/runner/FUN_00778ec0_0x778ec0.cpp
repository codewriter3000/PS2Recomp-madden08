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

// Function: FUN_00778ec0
// Address: 0x778ec0 - 0x778f78
void FUN_00778ec0_0x778ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00778ec0_0x778ec0");
#endif

    switch (ctx->pc) {
        case 0x778ef4u: goto label_778ef4;
        case 0x778f10u: goto label_778f10;
        default: break;
    }

    ctx->pc = 0x778ec0u;

    // 0x778ec0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x778ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x778ec4: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x778ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x778ec8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x778ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x778ecc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x778eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x778ed0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x778ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ed4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x778ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x778ed8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x778ed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778edc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x778edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x778ee0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x778ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ee4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x778ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x778ee8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x778ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x778eec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x778EECu;
    SET_GPR_U32(ctx, 31, 0x778EF4u);
    ctx->pc = 0x778EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778EECu;
    // 0x778ef0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x778EECu, 0x778EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778EF4u;
label_778ef4:
    // 0x778ef4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x778EF4u;
    {
        const bool branch_taken_0x778ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778EF4u;
        // 0x778ef8: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778ef4) {
            ctx->pc = 0x778F58u;
            goto label_778f58;
        }
    }
    ctx->pc = 0x778EFCu;
    // 0x778efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x778efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778f00: 0x26050170  addiu       $a1, $s0, 0x170
    ctx->pc = 0x778f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x778f04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x778f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778f08: 0xc20571a  jal         func_815C68
    ctx->pc = 0x778F08u;
    SET_GPR_U32(ctx, 31, 0x778F10u);
    ctx->pc = 0x778F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778F08u;
    // 0x778f0c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x778F08u, 0x778F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778F10u;
label_778f10:
    // 0x778f10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x778f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778f14: 0x3242003f  andi        $v0, $s2, 0x3F
    ctx->pc = 0x778f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)63);
    // 0x778f18: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x778F18u;
    {
        const bool branch_taken_0x778f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x778f18) {
            ctx->pc = 0x778F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778F18u;
            // 0x778f1c: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x778F2Cu;
            goto label_778f2c;
        }
    }
    ctx->pc = 0x778F20u;
    // 0x778f20: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x778f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x778f24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x778F24u;
    {
        const bool branch_taken_0x778f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F24u;
        // 0x778f28: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x778f24) {
            ctx->pc = 0x778F50u;
            goto label_778f50;
        }
    }
    ctx->pc = 0x778F2Cu;
label_778f2c:
    // 0x778f2c: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x778f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x778f30: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x778F30u;
    {
        const bool branch_taken_0x778f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F30u;
        // 0x778f34: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778f30) {
            ctx->pc = 0x778F58u;
            goto label_778f58;
        }
    }
    ctx->pc = 0x778F38u;
    // 0x778f38: 0x9382d581  lbu         $v0, -0x2A7F($gp)
    ctx->pc = 0x778f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956417)));
    // 0x778f3c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x778F3Cu;
    {
        const bool branch_taken_0x778f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F3Cu;
        // 0x778f40: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778f3c) {
            ctx->pc = 0x778F58u;
            goto label_778f58;
        }
    }
    ctx->pc = 0x778F44u;
    // 0x778f44: 0x32422000  andi        $v0, $s2, 0x2000
    ctx->pc = 0x778f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8192);
    // 0x778f48: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x778F48u;
    {
        const bool branch_taken_0x778f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F48u;
        // 0x778f4c: 0x34620200  ori         $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x778f48) {
            ctx->pc = 0x778F54u;
            goto label_778f54;
        }
    }
    ctx->pc = 0x778F50u;
label_778f50:
    // 0x778f50: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x778f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_778f54:
    // 0x778f54: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x778f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_778f58:
    // 0x778f58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x778f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x778f5c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x778f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x778f60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x778f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x778f64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x778f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x778f68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x778f68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x778f6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x778f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x778f70: 0x3e00008  jr          $ra
    ctx->pc = 0x778F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x778F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F70u;
        // 0x778f74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x778F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x778F78u;
}
