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

// Function: sub_005D3870
// Address: 0x5d3870 - 0x5d3950
void sub_005D3870_0x5d3870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3870_0x5d3870");
#endif

    switch (ctx->pc) {
        case 0x5d389cu: goto label_5d389c;
        case 0x5d38a4u: goto label_5d38a4;
        case 0x5d38b4u: goto label_5d38b4;
        case 0x5d38d0u: goto label_5d38d0;
        case 0x5d38e0u: goto label_5d38e0;
        case 0x5d38f8u: goto label_5d38f8;
        case 0x5d390cu: goto label_5d390c;
        case 0x5d3914u: goto label_5d3914;
        case 0x5d3924u: goto label_5d3924;
        case 0x5d3930u: goto label_5d3930;
        default: break;
    }

    ctx->pc = 0x5d3870u;

    // 0x5d3870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d3870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d3874: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d3874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d3878: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5d3878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5d387c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d387cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3880: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5d3880u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3884: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d3884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d3888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d3888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d388c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x5d388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5d3890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d3890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d3894: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3894u;
    SET_GPR_U32(ctx, 31, 0x5D389Cu);
    ctx->pc = 0x5D3898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3894u;
    // 0x5d3898: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3894u, 0x5D389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D389Cu;
label_5d389c:
    // 0x5d389c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D389Cu;
    SET_GPR_U32(ctx, 31, 0x5D38A4u);
    ctx->pc = 0x5D38A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D389Cu;
    // 0x5d38a0: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D389Cu, 0x5D38A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D38A4u;
label_5d38a4:
    // 0x5d38a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d38a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d38a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d38a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d38ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D38ACu;
    SET_GPR_U32(ctx, 31, 0x5D38B4u);
    ctx->pc = 0x5D38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D38ACu;
    // 0x5d38b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D38ACu, 0x5D38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D38B4u;
label_5d38b4:
    // 0x5d38b4: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x5d38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5d38b8: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d38b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d38bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5d38bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d38c0: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d38c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d38c4: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5d38c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d38c8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D38C8u;
    SET_GPR_U32(ctx, 31, 0x5D38D0u);
    ctx->pc = 0x5D38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D38C8u;
    // 0x5d38cc: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D38C8u, 0x5D38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D38D0u;
label_5d38d0:
    // 0x5d38d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d38d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d38d4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d38d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d38d8: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D38D8u;
    SET_GPR_U32(ctx, 31, 0x5D38E0u);
    ctx->pc = 0x5D38DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D38D8u;
    // 0x5d38dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D38D8u, 0x5D38E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D38E0u;
label_5d38e0:
    // 0x5d38e0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d38e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d38e4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d38e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d38e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5d38e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d38ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d38ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d38f0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D38F0u;
    SET_GPR_U32(ctx, 31, 0x5D38F8u);
    ctx->pc = 0x5D38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D38F0u;
    // 0x5d38f4: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D38F0u, 0x5D38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D38F8u;
label_5d38f8:
    // 0x5d38f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d38f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d38fc: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d38fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d3900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d3900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3904: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D3904u;
    SET_GPR_U32(ctx, 31, 0x5D390Cu);
    ctx->pc = 0x5D3908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3904u;
    // 0x5d3908: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D3904u, 0x5D390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D390Cu;
label_5d390c:
    // 0x5d390c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x5D390Cu;
    SET_GPR_U32(ctx, 31, 0x5D3914u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x5D390Cu, 0x5D3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3914u;
label_5d3914:
    // 0x5d3914: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3914u;
    {
        const bool branch_taken_0x5d3914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3914u;
        // 0x5d3918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3914) {
            ctx->pc = 0x5D3930u;
            goto label_5d3930;
        }
    }
    ctx->pc = 0x5D391Cu;
    // 0x5d391c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D391Cu;
    SET_GPR_U32(ctx, 31, 0x5D3924u);
    ctx->pc = 0x5D3920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D391Cu;
    // 0x5d3920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D391Cu, 0x5D3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3924u;
label_5d3924:
    // 0x5d3924: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5d3924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3928: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3928u;
    SET_GPR_U32(ctx, 31, 0x5D3930u);
    ctx->pc = 0x5D392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3928u;
    // 0x5d392c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3928u, 0x5D3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3930u;
label_5d3930:
    // 0x5d3930: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d3930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d3934: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d3934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d3938: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d3938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d393c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5d393cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d3940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d3940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d3944: 0x3e00008  jr          $ra
    ctx->pc = 0x5D3944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3944u;
        // 0x5d3948: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D3944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D394Cu;
    // 0x5d394c: 0x0  nop
    ctx->pc = 0x5d394cu;
    // NOP
}
