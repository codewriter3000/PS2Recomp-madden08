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

// Function: sub_00512CC0
// Address: 0x512cc0 - 0x512d30
void sub_00512CC0_0x512cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512CC0_0x512cc0");
#endif

    ctx->pc = 0x512cc0u;

    // 0x512cc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x512cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512cc4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x512cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x512cc8: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x512cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x512ccc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x512cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x512cd0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x512cd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x512cd4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x512cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x512cd8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x512cd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x512cdc: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x512CDCu;
    {
        const bool branch_taken_0x512cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x512CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512CDCu;
        // 0x512ce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512cdc) {
            ctx->pc = 0x512CECu;
            goto label_512cec;
        }
    }
    ctx->pc = 0x512CE4u;
    // 0x512ce4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x512ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x512ce8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x512ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_512cec:
    // 0x512cec: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x512cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512cf0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x512cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x512cf4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x512cf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x512cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x512cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512cfc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x512cfcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x512d00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x512d00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512d04: 0x0  nop
    ctx->pc = 0x512d04u;
    // NOP
    // 0x512d08: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x512D08u;
    {
        const bool branch_taken_0x512d08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x512d08) {
            ctx->pc = 0x512D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512D08u;
            // 0x512d0c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x512D14u;
            goto label_512d14;
        }
    }
    ctx->pc = 0x512D10u;
    // 0x512d10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x512d10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_512d14:
    // 0x512d14: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x512d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512d18: 0x0  nop
    ctx->pc = 0x512d18u;
    // NOP
    // 0x512d1c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x512D1Cu;
    {
        const bool branch_taken_0x512d1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x512d1c) {
            ctx->pc = 0x512D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512D1Cu;
            // 0x512d20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512D24u;
            goto label_512d24;
        }
    }
    ctx->pc = 0x512D24u;
label_512d24:
    // 0x512d24: 0x3e00008  jr          $ra
    ctx->pc = 0x512D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512D24u;
        // 0x512d28: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512D2Cu;
    // 0x512d2c: 0x0  nop
    ctx->pc = 0x512d2cu;
    // NOP
}
