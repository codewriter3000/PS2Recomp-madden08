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

// Function: FUN_00581d18
// Address: 0x581d18 - 0x581db0
void FUN_00581d18_0x581d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581d18_0x581d18");
#endif

    switch (ctx->pc) {
        case 0x581d54u: goto label_581d54;
        case 0x581d9cu: goto label_581d9c;
        default: break;
    }

    ctx->pc = 0x581d18u;

    // 0x581d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x581d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x581d1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x581d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x581d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x581d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x581d24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x581d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581d2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x581d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581d30: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x581d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x581d34: 0x8e230110  lw          $v1, 0x110($s1)
    ctx->pc = 0x581d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x581d38: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x581D38u;
    {
        const bool branch_taken_0x581d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x581D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581D38u;
        // 0x581d3c: 0xa22200fc  sb          $v0, 0xFC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 252), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581d38) {
            ctx->pc = 0x581D94u;
            goto label_581d94;
        }
    }
    ctx->pc = 0x581D40u;
    // 0x581d40: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x581d40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x581d44: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x581D44u;
    {
        const bool branch_taken_0x581d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x581d44) {
            ctx->pc = 0x581D94u;
            goto label_581d94;
        }
    }
    ctx->pc = 0x581D4Cu;
    // 0x581d4c: 0xc1d7110  jal         func_75C440
    ctx->pc = 0x581D4Cu;
    SET_GPR_U32(ctx, 31, 0x581D54u);
    ctx->pc = 0x581D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581D4Cu;
    // 0x581d50: 0x8e240114  lw          $a0, 0x114($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C440u, 0x581D4Cu, 0x581D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581D54u;
label_581d54:
    // 0x581d54: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x581d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581d58: 0xe6200100  swc1        $f0, 0x100($s1)
    ctx->pc = 0x581d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 256), bits); }
    // 0x581d5c: 0x96020024  lhu         $v0, 0x24($s0)
    ctx->pc = 0x581d5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x581d60: 0xa6220104  sh          $v0, 0x104($s1)
    ctx->pc = 0x581d60u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 260), (uint16_t)GPR_U32(ctx, 2));
    // 0x581d64: 0x96030026  lhu         $v1, 0x26($s0)
    ctx->pc = 0x581d64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x581d68: 0xa6230106  sh          $v1, 0x106($s1)
    ctx->pc = 0x581d68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 262), (uint16_t)GPR_U32(ctx, 3));
    // 0x581d6c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x581d6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x581d70: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x581d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x581d74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x581D74u;
    {
        const bool branch_taken_0x581d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x581d74) {
            ctx->pc = 0x581D94u;
            goto label_581d94;
        }
    }
    ctx->pc = 0x581D7Cu;
    // 0x581d7c: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x581d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581d80: 0xe6200108  swc1        $f0, 0x108($s1)
    ctx->pc = 0x581d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 264), bits); }
    // 0x581d84: 0x96020050  lhu         $v0, 0x50($s0)
    ctx->pc = 0x581d84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x581d88: 0xa622010c  sh          $v0, 0x10C($s1)
    ctx->pc = 0x581d88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 268), (uint16_t)GPR_U32(ctx, 2));
    // 0x581d8c: 0x96030052  lhu         $v1, 0x52($s0)
    ctx->pc = 0x581d8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x581d90: 0xa623010e  sh          $v1, 0x10E($s1)
    ctx->pc = 0x581d90u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 270), (uint16_t)GPR_U32(ctx, 3));
label_581d94:
    // 0x581d94: 0xc160588  jal         func_581620
    ctx->pc = 0x581D94u;
    SET_GPR_U32(ctx, 31, 0x581D9Cu);
    ctx->pc = 0x581D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581D94u;
    // 0x581d98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581620u, 0x581D94u, 0x581D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581D9Cu;
label_581d9c:
    // 0x581d9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x581d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581da0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x581da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581da8: 0x3e00008  jr          $ra
    ctx->pc = 0x581DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581DA8u;
        // 0x581dac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581DB0u;
}
