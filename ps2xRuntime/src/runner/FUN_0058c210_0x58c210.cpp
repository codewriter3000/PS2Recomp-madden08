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

// Function: FUN_0058c210
// Address: 0x58c210 - 0x58c2c0
void FUN_0058c210_0x58c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c210_0x58c210");
#endif

    switch (ctx->pc) {
        case 0x58c254u: goto label_58c254;
        default: break;
    }

    ctx->pc = 0x58c210u;

    // 0x58c210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58c210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58c214: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x58c214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x58c218: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58c21c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58c220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c224: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x58C224u;
    {
        const bool branch_taken_0x58c224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C224u;
        // 0x58c228: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c224) {
            ctx->pc = 0x58C294u;
            goto label_58c294;
        }
    }
    ctx->pc = 0x58C22Cu;
    // 0x58c22c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x58c22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x58c230: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58c230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58c234: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58c234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58c238: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58c238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58c23c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58c23cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c240: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x58c240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x58c244: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x58c244u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x58c248: 0xe61400b8  swc1        $f20, 0xB8($s0)
    ctx->pc = 0x58c248u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 184), bits); }
    // 0x58c24c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C24Cu;
    SET_GPR_U32(ctx, 31, 0x58C254u);
    ctx->pc = 0x58C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C24Cu;
    // 0x58c250: 0xe60000b4  swc1        $f0, 0xB4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C24Cu, 0x58C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C254u;
label_58c254:
    // 0x58c254: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x58C254u;
    {
        const bool branch_taken_0x58c254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c254) {
            ctx->pc = 0x58C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C254u;
            // 0x58c258: 0xc60100b0  lwc1        $f1, 0xB0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C268u;
            goto label_58c268;
        }
    }
    ctx->pc = 0x58C25Cu;
    // 0x58c25c: 0xe61400ac  swc1        $f20, 0xAC($s0)
    ctx->pc = 0x58c25cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 172), bits); }
    // 0x58c260: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x58C260u;
    {
        const bool branch_taken_0x58c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C260u;
        // 0x58c264: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c260) {
            ctx->pc = 0x58C2ACu;
            goto label_58c2ac;
        }
    }
    ctx->pc = 0x58C268u;
label_58c268:
    // 0x58c268: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58c268u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c26c: 0x0  nop
    ctx->pc = 0x58c26cu;
    // NOP
    // 0x58c270: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x58c270u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c274: 0x0  nop
    ctx->pc = 0x58c274u;
    // NOP
    // 0x58c278: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x58C278u;
    {
        const bool branch_taken_0x58c278 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58c278) {
            ctx->pc = 0x58C27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C278u;
            // 0x58c27c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C2B0u;
            goto label_58c2b0;
        }
    }
    ctx->pc = 0x58C280u;
    // 0x58c280: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x58c280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x58c284: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58c284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58c288: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58c288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c28c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x58C28Cu;
    {
        const bool branch_taken_0x58c28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C28Cu;
        // 0x58c290: 0xe60000b0  swc1        $f0, 0xB0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c28c) {
            ctx->pc = 0x58C2ACu;
            goto label_58c2ac;
        }
    }
    ctx->pc = 0x58C294u;
label_58c294:
    // 0x58c294: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x58c294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x58c298: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58c298u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58c29c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58c29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c2a0: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x58c2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
    // 0x58c2a4: 0xe60000b8  swc1        $f0, 0xB8($s0)
    ctx->pc = 0x58c2a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 184), bits); }
    // 0x58c2a8: 0xe60000b4  swc1        $f0, 0xB4($s0)
    ctx->pc = 0x58c2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
label_58c2ac:
    // 0x58c2ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58c2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58c2b0:
    // 0x58c2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c2b4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x58c2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58c2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x58C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C2B8u;
        // 0x58c2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C2C0u;
}
