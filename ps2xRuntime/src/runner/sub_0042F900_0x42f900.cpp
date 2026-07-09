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

// Function: sub_0042F900
// Address: 0x42f900 - 0x42f960
void sub_0042F900_0x42f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042F900_0x42f900");
#endif

    switch (ctx->pc) {
        case 0x42f950u: goto label_42f950;
        default: break;
    }

    ctx->pc = 0x42f900u;

    // 0x42f900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42f904: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x42f904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f908: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42f90c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x42f90cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x42f910: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x42f910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x42f914: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x42f914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x42f918: 0x24c63dc0  addiu       $a2, $a2, 0x3DC0
    ctx->pc = 0x42f918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15808));
    // 0x42f91c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x42f91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42f920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f924: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x42f924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42f928: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x42f928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f92c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x42f92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x42f930: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x42f930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x42f934: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x42f934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x42f938: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x42f938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42f93c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x42f93cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x42f940: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x42f940u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x42f944: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x42f944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42f948: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x42F948u;
    SET_GPR_U32(ctx, 31, 0x42F950u);
    ctx->pc = 0x42F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F948u;
    // 0x42f94c: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x42F948u, 0x42F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F950u;
label_42f950:
    // 0x42f950: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42f950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f954: 0x3e00008  jr          $ra
    ctx->pc = 0x42F954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F954u;
        // 0x42f958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F95Cu;
    // 0x42f95c: 0x0  nop
    ctx->pc = 0x42f95cu;
    // NOP
}
