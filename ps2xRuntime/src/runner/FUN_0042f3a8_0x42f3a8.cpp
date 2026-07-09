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

// Function: FUN_0042f3a8
// Address: 0x42f3a8 - 0x42f468
void FUN_0042f3a8_0x42f3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f3a8_0x42f3a8");
#endif

    switch (ctx->pc) {
        case 0x42f3ccu: goto label_42f3cc;
        case 0x42f3d4u: goto label_42f3d4;
        case 0x42f3e4u: goto label_42f3e4;
        case 0x42f400u: goto label_42f400;
        case 0x42f42cu: goto label_42f42c;
        case 0x42f43cu: goto label_42f43c;
        case 0x42f444u: goto label_42f444;
        case 0x42f44cu: goto label_42f44c;
        case 0x42f454u: goto label_42f454;
        default: break;
    }

    ctx->pc = 0x42f3a8u;

    // 0x42f3a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42f3ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f3b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42f3b4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x42f3b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x42f3b8: 0x24503c90  addiu       $s0, $v0, 0x3C90
    ctx->pc = 0x42f3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42f3bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x42f3bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x42f3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f3c4: 0xc10b86a  jal         func_42E1A8
    ctx->pc = 0x42F3C4u;
    SET_GPR_U32(ctx, 31, 0x42F3CCu);
    ctx->pc = 0x42F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3C4u;
    // 0x42f3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E1A8u, 0x42F3C4u, 0x42F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3CCu;
label_42f3cc:
    // 0x42f3cc: 0xc10ba76  jal         func_42E9D8
    ctx->pc = 0x42F3CCu;
    SET_GPR_U32(ctx, 31, 0x42F3D4u);
    ctx->pc = 0x42F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3CCu;
    // 0x42f3d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E9D8u, 0x42F3CCu, 0x42F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3D4u;
label_42f3d4:
    // 0x42f3d4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x42F3D4u;
    {
        const bool branch_taken_0x42f3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f3d4) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F3DCu;
    // 0x42f3dc: 0xc10b88c  jal         func_42E230
    ctx->pc = 0x42F3DCu;
    SET_GPR_U32(ctx, 31, 0x42F3E4u);
    ctx->pc = 0x42F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3DCu;
    // 0x42f3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E230u, 0x42F3DCu, 0x42F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F3E4u;
label_42f3e4:
    // 0x42f3e4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x42f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x42f3e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42f3ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42F3ECu;
    {
        const bool branch_taken_0x42f3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F3ECu;
        // 0x42f3f0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f3ec) {
            ctx->pc = 0x42F408u;
            goto label_42f408;
        }
    }
    ctx->pc = 0x42F3F4u;
    // 0x42f3f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f3f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f3f8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42F3F8u;
    SET_GPR_U32(ctx, 31, 0x42F400u);
    ctx->pc = 0x42F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F3F8u;
    // 0x42f3fc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42F3F8u, 0x42F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F400u;
label_42f400:
    // 0x42f400: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42F400u;
    {
        const bool branch_taken_0x42f400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f400) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F408u;
label_42f408:
    // 0x42f408: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x42f408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x42f40c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42f410: 0x2c43000a  sltiu       $v1, $v0, 0xA
    ctx->pc = 0x42f410u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x42f414: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42F414u;
    {
        const bool branch_taken_0x42f414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F414u;
        // 0x42f418: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f414) {
            ctx->pc = 0x42F434u;
            goto label_42f434;
        }
    }
    ctx->pc = 0x42F41Cu;
    // 0x42f41c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f41cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f420: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42f420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42f424: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42F424u;
    SET_GPR_U32(ctx, 31, 0x42F42Cu);
    ctx->pc = 0x42F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F424u;
    // 0x42f428: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42F424u, 0x42F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F42Cu;
label_42f42c:
    // 0x42f42c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42F42Cu;
    {
        const bool branch_taken_0x42f42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42f42c) {
            ctx->pc = 0x42F44Cu;
            goto label_42f44c;
        }
    }
    ctx->pc = 0x42F434u;
label_42f434:
    // 0x42f434: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42F434u;
    SET_GPR_U32(ctx, 31, 0x42F43Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42F434u, 0x42F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F43Cu;
label_42f43c:
    // 0x42f43c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42F43Cu;
    SET_GPR_U32(ctx, 31, 0x42F444u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42F43Cu, 0x42F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F444u;
label_42f444:
    // 0x42f444: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42F444u;
    SET_GPR_U32(ctx, 31, 0x42F44Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42F444u, 0x42F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F44Cu;
label_42f44c:
    // 0x42f44c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42F44Cu;
    SET_GPR_U32(ctx, 31, 0x42F454u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42F44Cu, 0x42F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F454u;
label_42f454:
    // 0x42f454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42f454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f45c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x42f45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42f460: 0x3e00008  jr          $ra
    ctx->pc = 0x42F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F460u;
        // 0x42f464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F468u;
}
