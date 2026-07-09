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

// Function: FUN_002b61f0
// Address: 0x2b61f0 - 0x2b6278
void FUN_002b61f0_0x2b61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b61f0_0x2b61f0");
#endif

    switch (ctx->pc) {
        case 0x2b6220u: goto label_2b6220;
        case 0x2b6244u: goto label_2b6244;
        default: break;
    }

    ctx->pc = 0x2b61f0u;

    // 0x2b61f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b61f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b61f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b61f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b61f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b61f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b61fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b61fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b6200: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b6200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b6204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b6208: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b6208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b620c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x2b620cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2b6210: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B6210u;
    {
        const bool branch_taken_0x2b6210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6210u;
        // 0x2b6214: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6210) {
            ctx->pc = 0x2B6248u;
            goto label_2b6248;
        }
    }
    ctx->pc = 0x2B6218u;
    // 0x2b6218: 0xc0ad910  jal         func_2B6440
    ctx->pc = 0x2B6218u;
    SET_GPR_U32(ctx, 31, 0x2B6220u);
    ctx->pc = 0x2B6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6440u, 0x2B6218u, 0x2B6220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6220u;
label_2b6220:
    // 0x2b6220: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2b6220u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6224: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6228: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6228u;
    {
        const bool branch_taken_0x2b6228 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6228u;
        // 0x2b622c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6228) {
            ctx->pc = 0x2B6248u;
            goto label_2b6248;
        }
    }
    ctx->pc = 0x2B6230u;
    // 0x2b6230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6234: 0x24a53028  addiu       $a1, $a1, 0x3028
    ctx->pc = 0x2b6234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12328));
    // 0x2b6238: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b6238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b623c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B623Cu;
    SET_GPR_U32(ctx, 31, 0x2B6244u);
    ctx->pc = 0x2B6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B623Cu;
    // 0x2b6240: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B623Cu, 0x2B6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6244u;
label_2b6244:
    // 0x2b6244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b6244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b6248:
    // 0x2b6248: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6248u;
    {
        const bool branch_taken_0x2b6248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6248) {
            ctx->pc = 0x2B624Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6248u;
            // 0x2b624c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6268u;
            goto label_2b6268;
        }
    }
    ctx->pc = 0x2B6250u;
    // 0x2b6250: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6250u;
    {
        const bool branch_taken_0x2b6250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6250u;
        // 0x2b6254: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6250) {
            ctx->pc = 0x2B6264u;
            goto label_2b6264;
        }
    }
    ctx->pc = 0x2B6258u;
    // 0x2b6258: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2b6258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b625c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2b625cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2b6260: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x2b6260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2b6264:
    // 0x2b6264: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b6264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b6268:
    // 0x2b6268: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b6268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b626c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b626cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6270: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6270u;
        // 0x2b6274: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6278u;
}
