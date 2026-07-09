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

// Function: FUN_004a7590
// Address: 0x4a7590 - 0x4a7648
void FUN_004a7590_0x4a7590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7590_0x4a7590");
#endif

    switch (ctx->pc) {
        case 0x4a75a4u: goto label_4a75a4;
        case 0x4a75ccu: goto label_4a75cc;
        case 0x4a75e0u: goto label_4a75e0;
        case 0x4a75f4u: goto label_4a75f4;
        case 0x4a7608u: goto label_4a7608;
        case 0x4a761cu: goto label_4a761c;
        case 0x4a7630u: goto label_4a7630;
        default: break;
    }

    ctx->pc = 0x4a7590u;

    // 0x4a7590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a7590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a7594: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4a7594u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4a7598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a7598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a759c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4A759Cu;
    SET_GPR_U32(ctx, 31, 0x4A75A4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4A759Cu, 0x4A75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A75A4u;
label_4a75a4:
    // 0x4a75a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4a75a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4a75a8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a75a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a75ac: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a75acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a75b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4a75b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4a75b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4a75b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4a75b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4a75b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4a75bc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x4a75bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4a75c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a75c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4a75c4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4A75C4u;
    SET_GPR_U32(ctx, 31, 0x4A75CCu);
    ctx->pc = 0x4A75C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A75C4u;
    // 0x4a75c8: 0xc7b40004  lwc1        $f20, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4A75C4u, 0x4A75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A75CCu;
label_4a75cc:
    // 0x4a75cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A75CCu;
    {
        const bool branch_taken_0x4a75cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A75D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A75CCu;
        // 0x4a75d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a75cc) {
            ctx->pc = 0x4A75E4u;
            goto label_4a75e4;
        }
    }
    ctx->pc = 0x4A75D4u;
    // 0x4a75d4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x4a75d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4a75d8: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x4A75D8u;
    SET_GPR_U32(ctx, 31, 0x4A75E0u);
    ctx->pc = 0x4A75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A75D8u;
    // 0x4a75dc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x4A75D8u, 0x4A75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A75E0u;
label_4a75e0:
    // 0x4a75e0: 0xc7b40014  lwc1        $f20, 0x14($sp)
    ctx->pc = 0x4a75e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4a75e4:
    // 0x4a75e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a75e8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a75e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a75ec: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4A75ECu;
    SET_GPR_U32(ctx, 31, 0x4A75F4u);
    ctx->pc = 0x4A75F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A75ECu;
    // 0x4a75f0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4A75ECu, 0x4A75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A75F4u;
label_4a75f4:
    // 0x4a75f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A75F4u;
    {
        const bool branch_taken_0x4a75f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A75F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A75F4u;
        // 0x4a75f8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a75f4) {
            ctx->pc = 0x4A760Cu;
            goto label_4a760c;
        }
    }
    ctx->pc = 0x4A75FCu;
    // 0x4a75fc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4a75fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a7600: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x4A7600u;
    SET_GPR_U32(ctx, 31, 0x4A7608u);
    ctx->pc = 0x4A7604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7600u;
    // 0x4a7604: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x4A7600u, 0x4A7608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7608u;
label_4a7608:
    // 0x4a7608: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x4a7608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4a760c:
    // 0x4a760c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a760cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a7610: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a7610u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a7614: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4A7614u;
    SET_GPR_U32(ctx, 31, 0x4A761Cu);
    ctx->pc = 0x4A7618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7614u;
    // 0x4a7618: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4A7614u, 0x4A761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A761Cu;
label_4a761c:
    // 0x4a761c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A761Cu;
    {
        const bool branch_taken_0x4a761c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A761Cu;
        // 0x4a7620: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a761c) {
            ctx->pc = 0x4A7634u;
            goto label_4a7634;
        }
    }
    ctx->pc = 0x4A7624u;
    // 0x4a7624: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4a7624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a7628: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x4A7628u;
    SET_GPR_U32(ctx, 31, 0x4A7630u);
    ctx->pc = 0x4A762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7628u;
    // 0x4a762c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x4A7628u, 0x4A7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7630u;
label_4a7630:
    // 0x4a7630: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x4a7630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4a7634:
    // 0x4a7634: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x4a7634u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x4a7638: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a7638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a763c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4a763cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a7640: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7640u;
        // 0x4a7644: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7648u;
}
