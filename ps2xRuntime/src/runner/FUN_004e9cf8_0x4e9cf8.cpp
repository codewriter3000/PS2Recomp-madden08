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

// Function: FUN_004e9cf8
// Address: 0x4e9cf8 - 0x4e9d70
void FUN_004e9cf8_0x4e9cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9cf8_0x4e9cf8");
#endif

    switch (ctx->pc) {
        case 0x4e9d18u: goto label_4e9d18;
        default: break;
    }

    ctx->pc = 0x4e9cf8u;

    // 0x4e9cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e9cfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e9d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e9d04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e9d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9d0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4e9d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9d10: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E9D10u;
    SET_GPR_U32(ctx, 31, 0x4E9D18u);
    ctx->pc = 0x4E9D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9D10u;
    // 0x4e9d14: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E9D10u, 0x4E9D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9D18u;
label_4e9d18:
    // 0x4e9d18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4e9d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e9d1c: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x4e9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x4e9d20: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E9D20u;
    {
        const bool branch_taken_0x4e9d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9D20u;
        // 0x4e9d24: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9d20) {
            ctx->pc = 0x4E9D54u;
            goto label_4e9d54;
        }
    }
    ctx->pc = 0x4E9D28u;
    // 0x4e9d28: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E9D28u;
    {
        const bool branch_taken_0x4e9d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9D28u;
        // 0x4e9d2c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9d28) {
            ctx->pc = 0x4E9D54u;
            goto label_4e9d54;
        }
    }
    ctx->pc = 0x4E9D30u;
    // 0x4e9d30: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4e9d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4e9d34: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4e9d34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4e9d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e9d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e9d3c: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x4e9d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e9d40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e9d40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e9d44: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4e9d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e9d48: 0x0  nop
    ctx->pc = 0x4e9d48u;
    // NOP
    // 0x4e9d4c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9D4Cu;
    {
        const bool branch_taken_0x4e9d4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9D4Cu;
        // 0x4e9d50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9d4c) {
            ctx->pc = 0x4E9D5Cu;
            goto label_4e9d5c;
        }
    }
    ctx->pc = 0x4E9D54u;
label_4e9d54:
    // 0x4e9d54: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e9d54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9d58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e9d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e9d5c:
    // 0x4e9d5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e9d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9d60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e9d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9d68: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9D68u;
        // 0x4e9d6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9D70u;
}
