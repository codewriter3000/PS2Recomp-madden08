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

// Function: FUN_00579588
// Address: 0x579588 - 0x579618
void FUN_00579588_0x579588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00579588_0x579588");
#endif

    switch (ctx->pc) {
        case 0x57960cu: goto label_57960c;
        default: break;
    }

    ctx->pc = 0x579588u;

    // 0x579588: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579588u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x57958c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57958cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x579590: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x579590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x579594: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x579594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x579598: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x579598u;
    {
        const bool branch_taken_0x579598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579598u;
        // 0x57959c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579598) {
            ctx->pc = 0x57960Cu;
            goto label_57960c;
        }
    }
    ctx->pc = 0x5795A0u;
    // 0x5795a0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x5795a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5795a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5795a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5795a8: 0xc4c50008  lwc1        $f5, 0x8($a2)
    ctx->pc = 0x5795a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5795ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5795acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5795b0: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x5795b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5795b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5795b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5795b8: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x5795b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5795bc: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5795bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5795c0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5795c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5795c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5795c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5795c8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5795c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5795cc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5795ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5795d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5795d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5795d4: 0x3c01ba6b  lui         $at, 0xBA6B
    ctx->pc = 0x5795d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47723 << 16));
    // 0x5795d8: 0x3421edfa  ori         $at, $at, 0xEDFA
    ctx->pc = 0x5795d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60922);
    // 0x5795dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5795dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5795e0: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x5795e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5795e4: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x5795e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5795e8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5795e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5795ec: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x5795ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5795f0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5795f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5795f4: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x5795f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x5795f8: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x5795f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5795fc: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x5795fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x579600: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x579600u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x579604: 0xc15e456  jal         func_579158
    ctx->pc = 0x579604u;
    SET_GPR_U32(ctx, 31, 0x57960Cu);
    ctx->pc = 0x579608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579604u;
    // 0x579608: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579604u, 0x57960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57960Cu;
label_57960c:
    // 0x57960c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x57960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579610: 0x3e00008  jr          $ra
    ctx->pc = 0x579610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579610u;
        // 0x579614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579618u;
}
