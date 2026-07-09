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

// Function: sub_005B1F30
// Address: 0x5b1f30 - 0x5b1fa8
void sub_005B1F30_0x5b1f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1F30_0x5b1f30");
#endif

    ctx->pc = 0x5b1f30u;

    // 0x5b1f30: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5b1f30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b1f34: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5b1f34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5b1f38: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b1f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1f3c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1F3Cu;
    {
        const bool branch_taken_0x5b1f3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F3Cu;
        // 0x5b1f40: 0x3129ffff  andi        $t1, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1f3c) {
            ctx->pc = 0x5B1F54u;
            goto label_5b1f54;
        }
    }
    ctx->pc = 0x5B1F44u;
    // 0x5b1f44: 0x14c80004  bne         $a2, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B1F44u;
    {
        const bool branch_taken_0x5b1f44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x5B1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F44u;
        // 0x5b1f48: 0x30e2038e  andi        $v0, $a3, 0x38E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)910);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1f44) {
            ctx->pc = 0x5B1F58u;
            goto label_5b1f58;
        }
    }
    ctx->pc = 0x5B1F4Cu;
    // 0x5b1f4c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b1f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b1f50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b1f54:
    // 0x5b1f54: 0x30e2038e  andi        $v0, $a3, 0x38E
    ctx->pc = 0x5b1f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)910);
label_5b1f58:
    // 0x5b1f58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B1F58u;
    {
        const bool branch_taken_0x5b1f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F58u;
        // 0x5b1f5c: 0x30e30070  andi        $v1, $a3, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)112);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1f58) {
            ctx->pc = 0x5B1F7Cu;
            goto label_5b1f7c;
        }
    }
    ctx->pc = 0x5B1F60u;
    // 0x5b1f60: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x5b1f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x5b1f64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1F64u;
    {
        const bool branch_taken_0x5b1f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1f64) {
            ctx->pc = 0x5B1F7Cu;
            goto label_5b1f7c;
        }
    }
    ctx->pc = 0x5B1F6Cu;
    // 0x5b1f6c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5b1f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5b1f70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b1f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1f74: 0x0  nop
    ctx->pc = 0x5b1f74u;
    // NOP
    // 0x5b1f78: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1f78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1f7c:
    // 0x5b1f7c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1F7Cu;
    {
        const bool branch_taken_0x5b1f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F7Cu;
        // 0x5b1f80: 0x691024  and         $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1f7c) {
            ctx->pc = 0x5B1F9Cu;
            goto label_5b1f9c;
        }
    }
    ctx->pc = 0x5B1F84u;
    // 0x5b1f84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1F84u;
    {
        const bool branch_taken_0x5b1f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1f84) {
            ctx->pc = 0x5B1F9Cu;
            goto label_5b1f9c;
        }
    }
    ctx->pc = 0x5B1F8Cu;
    // 0x5b1f8c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5b1f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5b1f90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b1f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1f94: 0x0  nop
    ctx->pc = 0x5b1f94u;
    // NOP
    // 0x5b1f98: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1f98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1f9c:
    // 0x5b1f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F9Cu;
        // 0x5b1fa0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1FA4u;
    // 0x5b1fa4: 0x0  nop
    ctx->pc = 0x5b1fa4u;
    // NOP
}
