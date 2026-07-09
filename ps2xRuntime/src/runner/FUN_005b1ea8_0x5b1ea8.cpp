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

// Function: FUN_005b1ea8
// Address: 0x5b1ea8 - 0x5b1f30
void FUN_005b1ea8_0x5b1ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1ea8_0x5b1ea8");
#endif

    ctx->pc = 0x5b1ea8u;

    // 0x5b1ea8: 0x30c30070  andi        $v1, $a2, 0x70
    ctx->pc = 0x5b1ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)112);
    // 0x5b1eac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b1eacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1eb0: 0x30c6038e  andi        $a2, $a2, 0x38E
    ctx->pc = 0x5b1eb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)910);
    // 0x5b1eb4: 0xc51024  and         $v0, $a2, $a1
    ctx->pc = 0x5b1eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x5b1eb8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B1EB8u;
    {
        const bool branch_taken_0x5b1eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1EB8u;
        // 0x5b1ebc: 0xc71024  and         $v0, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1eb8) {
            ctx->pc = 0x5B1EECu;
            goto label_5b1eec;
        }
    }
    ctx->pc = 0x5B1EC0u;
    // 0x5b1ec0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b1ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b1ec4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b1ec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b1ec8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1ecc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B1ECCu;
    {
        const bool branch_taken_0x5b1ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1ecc) {
            ctx->pc = 0x5B1ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1ECCu;
            // 0x5b1ed0: 0x460c0802  mul.s       $f0, $f1, $f12 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1EE8u;
            goto label_5b1ee8;
        }
    }
    ctx->pc = 0x5B1ED4u;
    // 0x5b1ed4: 0x3c013f06  lui         $at, 0x3F06
    ctx->pc = 0x5b1ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16134 << 16));
    // 0x5b1ed8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b1ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b1edc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1ee0: 0x0  nop
    ctx->pc = 0x5b1ee0u;
    // NOP
    // 0x5b1ee4: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->pc = 0x5b1ee4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
label_5b1ee8:
    // 0x5b1ee8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1ee8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1eec:
    // 0x5b1eec: 0x651024  and         $v0, $v1, $a1
    ctx->pc = 0x5b1eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x5b1ef0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B1EF0u;
    {
        const bool branch_taken_0x5b1ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1EF0u;
        // 0x5b1ef4: 0x671024  and         $v0, $v1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1ef0) {
            ctx->pc = 0x5B1F28u;
            goto label_5b1f28;
        }
    }
    ctx->pc = 0x5B1EF8u;
    // 0x5b1ef8: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b1ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b1efc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b1efcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b1f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b1f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1f04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B1F04u;
    {
        const bool branch_taken_0x5b1f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F04u;
        // 0x5b1f08: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1f04) {
            ctx->pc = 0x5B1F20u;
            goto label_5b1f20;
        }
    }
    ctx->pc = 0x5B1F0Cu;
    // 0x5b1f0c: 0x3c013e33  lui         $at, 0x3E33
    ctx->pc = 0x5b1f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15923 << 16));
    // 0x5b1f10: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b1f10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b1f14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b1f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1f18: 0x0  nop
    ctx->pc = 0x5b1f18u;
    // NOP
    // 0x5b1f1c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1f1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1f20:
    // 0x5b1f20: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->pc = 0x5b1f20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x5b1f24: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1f24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5b1f28:
    // 0x5b1f28: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1F28u;
        // 0x5b1f2c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1F30u;
}
