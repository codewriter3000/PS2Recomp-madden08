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

// Function: FUN_00510478
// Address: 0x510478 - 0x510550
void FUN_00510478_0x510478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00510478_0x510478");
#endif

    switch (ctx->pc) {
        case 0x5104a4u: goto label_5104a4;
        case 0x5104d4u: goto label_5104d4;
        case 0x5104e4u: goto label_5104e4;
        case 0x5104f8u: goto label_5104f8;
        default: break;
    }

    ctx->pc = 0x510478u;

    // 0x510478: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x510478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51047c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x510480: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x510480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x510484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x510484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510488: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x510488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51048c: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x51048Cu;
    {
        const bool branch_taken_0x51048c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x510490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51048Cu;
        // 0x510490: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51048c) {
            ctx->pc = 0x510538u;
            goto label_510538;
        }
    }
    ctx->pc = 0x510494u;
    // 0x510494: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x510494u;
    {
        const bool branch_taken_0x510494 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x510498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510494u;
        // 0x510498: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510494) {
            ctx->pc = 0x51053Cu;
            goto label_51053c;
        }
    }
    ctx->pc = 0x51049Cu;
    // 0x51049c: 0xc147480  jal         func_51D200
    ctx->pc = 0x51049Cu;
    SET_GPR_U32(ctx, 31, 0x5104A4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x51049Cu, 0x5104A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5104A4u;
label_5104a4:
    // 0x5104a4: 0x14500025  bne         $v0, $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5104A4u;
    {
        const bool branch_taken_0x5104a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5104A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5104A4u;
        // 0x5104a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5104a4) {
            ctx->pc = 0x51053Cu;
            goto label_51053c;
        }
    }
    ctx->pc = 0x5104ACu;
    // 0x5104ac: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x5104acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5104b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5104b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5104b4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5104b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5104b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5104b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5104bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5104bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5104c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5104c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5104c4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5104c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5104c8: 0x3c070020  lui         $a3, 0x20
    ctx->pc = 0x5104c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32 << 16));
    // 0x5104cc: 0xc18bdce  jal         func_62F738
    ctx->pc = 0x5104CCu;
    SET_GPR_U32(ctx, 31, 0x5104D4u);
    ctx->pc = 0x5104D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5104CCu;
    // 0x5104d0: 0x8e0801c8  lw          $t0, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F738u, 0x5104CCu, 0x5104D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5104D4u;
label_5104d4:
    // 0x5104d4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5104D4u;
    {
        const bool branch_taken_0x5104d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5104d4) {
            ctx->pc = 0x51052Cu;
            goto label_51052c;
        }
    }
    ctx->pc = 0x5104DCu;
    // 0x5104dc: 0xc181888  jal         func_606220
    ctx->pc = 0x5104DCu;
    SET_GPR_U32(ctx, 31, 0x5104E4u);
    ctx->pc = 0x5104E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5104DCu;
    // 0x5104e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5104DCu, 0x5104E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5104E4u;
label_5104e4:
    // 0x5104e4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5104E4u;
    {
        const bool branch_taken_0x5104e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5104e4) {
            ctx->pc = 0x51052Cu;
            goto label_51052c;
        }
    }
    ctx->pc = 0x5104ECu;
    // 0x5104ec: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x5104ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5104f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5104F0u;
    SET_GPR_U32(ctx, 31, 0x5104F8u);
    ctx->pc = 0x5104F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5104F0u;
    // 0x5104f4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5104F0u, 0x5104F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5104F8u;
label_5104f8:
    // 0x5104f8: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x5104f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x5104fc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5104fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x510500: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x510500u;
    {
        const bool branch_taken_0x510500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x510504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510500u;
        // 0x510504: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x510500) {
            ctx->pc = 0x51052Cu;
            goto label_51052c;
        }
    }
    ctx->pc = 0x510508u;
    // 0x510508: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x510508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x51050c: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x51050cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x510510: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510514: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x510514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x510518: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x510518u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51051c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x51051cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510520: 0x0  nop
    ctx->pc = 0x510520u;
    // NOP
    // 0x510524: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x510524u;
    {
        const bool branch_taken_0x510524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x510524) {
            ctx->pc = 0x510528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510524u;
            // 0x510528: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51052Cu;
            goto label_51052c;
        }
    }
    ctx->pc = 0x51052Cu;
label_51052c:
    // 0x51052c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51052Cu;
    {
        const bool branch_taken_0x51052c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x510530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51052Cu;
        // 0x510530: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51052c) {
            ctx->pc = 0x510538u;
            goto label_510538;
        }
    }
    ctx->pc = 0x510534u;
    // 0x510534: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x510534u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_510538:
    // 0x510538: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x510538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51053c:
    // 0x51053c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51053cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510540: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x510540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510544: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x510544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x510548: 0x3e00008  jr          $ra
    ctx->pc = 0x510548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510548u;
        // 0x51054c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510550u;
}
