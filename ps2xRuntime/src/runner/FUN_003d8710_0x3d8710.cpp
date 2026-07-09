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

// Function: FUN_003d8710
// Address: 0x3d8710 - 0x3d88c4
void FUN_003d8710_0x3d8710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8710_0x3d8710");
#endif

    switch (ctx->pc) {
        case 0x3d8748u: goto label_3d8748;
        case 0x3d8758u: goto label_3d8758;
        case 0x3d8770u: goto label_3d8770;
        case 0x3d8780u: goto label_3d8780;
        case 0x3d878cu: goto label_3d878c;
        case 0x3d87a0u: goto label_3d87a0;
        case 0x3d87acu: goto label_3d87ac;
        case 0x3d87c0u: goto label_3d87c0;
        case 0x3d87ccu: goto label_3d87cc;
        case 0x3d87e0u: goto label_3d87e0;
        case 0x3d87ecu: goto label_3d87ec;
        case 0x3d87fcu: goto label_3d87fc;
        case 0x3d8810u: goto label_3d8810;
        case 0x3d8830u: goto label_3d8830;
        case 0x3d8848u: goto label_3d8848;
        case 0x3d8860u: goto label_3d8860;
        case 0x3d8870u: goto label_3d8870;
        case 0x3d887cu: goto label_3d887c;
        case 0x3d889cu: goto label_3d889c;
        default: break;
    }

    ctx->pc = 0x3d8710u;

    // 0x3d8710: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3d8710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3d8714: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3d8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3d8718: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3d8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3d871c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d871cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3d8720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3d8724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d8724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8728: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3d8728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3d872c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3d872cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8730: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3d8730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3d8734: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3d8734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3d8738: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3d8738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3d873c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d8740: 0xc0f6714  jal         func_3D9C50
    ctx->pc = 0x3D8740u;
    SET_GPR_U32(ctx, 31, 0x3D8748u);
    ctx->pc = 0x3D8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8740u;
    // 0x3d8744: 0x262417e8  addiu       $a0, $s1, 0x17E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9C50u, 0x3D8740u, 0x3D8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8748u;
label_3d8748:
    // 0x3d8748: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d874c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d874cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8750: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8750u;
    SET_GPR_U32(ctx, 31, 0x3D8758u);
    ctx->pc = 0x3D8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8750u;
    // 0x3d8754: 0x24a50298  addiu       $a1, $a1, 0x298 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8750u, 0x3D8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8758u;
label_3d8758:
    // 0x3d8758: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d8758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d875c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x3d875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3d8760: 0x24e702a0  addiu       $a3, $a3, 0x2A0
    ctx->pc = 0x3d8760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 672));
    // 0x3d8764: 0x262519e8  addiu       $a1, $s1, 0x19E8
    ctx->pc = 0x3d8764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6632));
    // 0x3d8768: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x3D8768u;
    SET_GPR_U32(ctx, 31, 0x3D8770u);
    ctx->pc = 0x3D876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8768u;
    // 0x3d876c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x3D8768u, 0x3D8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8770u;
label_3d8770:
    // 0x3d8770: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8778: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8778u;
    SET_GPR_U32(ctx, 31, 0x3D8780u);
    ctx->pc = 0x3D877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8778u;
    // 0x3d877c: 0x24a502a8  addiu       $a1, $a1, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8778u, 0x3D8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8780u;
label_3d8780:
    // 0x3d8780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8784: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8784u;
    SET_GPR_U32(ctx, 31, 0x3D878Cu);
    ctx->pc = 0x3D8788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8784u;
    // 0x3d8788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8784u, 0x3D878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D878Cu;
label_3d878c:
    // 0x3d878c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d878cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8794: 0x24a502b0  addiu       $a1, $a1, 0x2B0
    ctx->pc = 0x3d8794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 688));
    // 0x3d8798: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8798u;
    SET_GPR_U32(ctx, 31, 0x3D87A0u);
    ctx->pc = 0x3D879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8798u;
    // 0x3d879c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8798u, 0x3D87A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87A0u;
label_3d87a0:
    // 0x3d87a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d87a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87a4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87A4u;
    SET_GPR_U32(ctx, 31, 0x3D87ACu);
    ctx->pc = 0x3D87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87A4u;
    // 0x3d87a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87A4u, 0x3D87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87ACu;
label_3d87ac:
    // 0x3d87ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d87acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d87b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d87b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87b4: 0x24a50288  addiu       $a1, $a1, 0x288
    ctx->pc = 0x3d87b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 648));
    // 0x3d87b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D87B8u;
    SET_GPR_U32(ctx, 31, 0x3D87C0u);
    ctx->pc = 0x3D87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87B8u;
    // 0x3d87bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D87B8u, 0x3D87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87C0u;
label_3d87c0:
    // 0x3d87c0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d87c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d87c4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87C4u;
    SET_GPR_U32(ctx, 31, 0x3D87CCu);
    ctx->pc = 0x3D87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87C4u;
    // 0x3d87c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87C4u, 0x3D87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87CCu;
label_3d87cc:
    // 0x3d87cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d87d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d87d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87d4: 0x24a50290  addiu       $a1, $a1, 0x290
    ctx->pc = 0x3d87d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 656));
    // 0x3d87d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D87D8u;
    SET_GPR_U32(ctx, 31, 0x3D87E0u);
    ctx->pc = 0x3D87DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87D8u;
    // 0x3d87dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D87D8u, 0x3D87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87E0u;
label_3d87e0:
    // 0x3d87e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d87e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87e4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D87E4u;
    SET_GPR_U32(ctx, 31, 0x3D87ECu);
    ctx->pc = 0x3D87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87E4u;
    // 0x3d87e8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D87E4u, 0x3D87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87ECu;
label_3d87ec:
    // 0x3d87ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d87ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d87f0: 0x26241f50  addiu       $a0, $s1, 0x1F50
    ctx->pc = 0x3d87f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8016));
    // 0x3d87f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3D87F4u;
    SET_GPR_U32(ctx, 31, 0x3D87FCu);
    ctx->pc = 0x3D87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D87F4u;
    // 0x3d87f8: 0x2625192c  addiu       $a1, $s1, 0x192C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3D87F4u, 0x3D87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D87FCu;
label_3d87fc:
    // 0x3d87fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D87FCu;
    {
        const bool branch_taken_0x3d87fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D87FCu;
        // 0x3d8800: 0x26241f28  addiu       $a0, $s1, 0x1F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d87fc) {
            ctx->pc = 0x3D8810u;
            goto label_3d8810;
        }
    }
    ctx->pc = 0x3D8804u;
    // 0x3d8804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D8808u;
    SET_GPR_U32(ctx, 31, 0x3D8810u);
    ctx->pc = 0x3D880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8808u;
    // 0x3d880c: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D8808u, 0x3D8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8810u;
label_3d8810:
    // 0x3d8810: 0x3c077573  lui         $a3, 0x7573
    ctx->pc = 0x3d8810u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
    // 0x3d8814: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3d8814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d8818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d881c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d881cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8820: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d8820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d8824: 0x34e76572  ori         $a3, $a3, 0x6572
    ctx->pc = 0x3d8824u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25970);
    // 0x3d8828: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D8828u;
    SET_GPR_U32(ctx, 31, 0x3D8830u);
    ctx->pc = 0x3D882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8828u;
    // 0x3d882c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D8828u, 0x3D8830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8830u;
label_3d8830:
    // 0x3d8830: 0x8e2219bc  lw          $v0, 0x19BC($s1)
    ctx->pc = 0x3d8830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6588)));
    // 0x3d8834: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D8834u;
    {
        const bool branch_taken_0x3d8834 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8834u;
        // 0x3d8838: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8834) {
            ctx->pc = 0x3D889Cu;
            goto label_3d889c;
        }
    }
    ctx->pc = 0x3D883Cu;
    // 0x3d883c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d883cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8840: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8840u;
    SET_GPR_U32(ctx, 31, 0x3D8848u);
    ctx->pc = 0x3D8844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8840u;
    // 0x3d8844: 0x24a502b8  addiu       $a1, $a1, 0x2B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8840u, 0x3D8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8848u;
label_3d8848:
    // 0x3d8848: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d8848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d884c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d884cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8850: 0x24e70228  addiu       $a3, $a3, 0x228
    ctx->pc = 0x3d8850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 552));
    // 0x3d8854: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d8854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d8858: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D8858u;
    SET_GPR_U32(ctx, 31, 0x3D8860u);
    ctx->pc = 0x3D885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8858u;
    // 0x3d885c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D8858u, 0x3D8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8860u;
label_3d8860:
    // 0x3d8860: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d8864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8868: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8868u;
    SET_GPR_U32(ctx, 31, 0x3D8870u);
    ctx->pc = 0x3D886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8868u;
    // 0x3d886c: 0x24a502c0  addiu       $a1, $a1, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8868u, 0x3D8870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8870u;
label_3d8870:
    // 0x3d8870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8874: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D8874u;
    SET_GPR_U32(ctx, 31, 0x3D887Cu);
    ctx->pc = 0x3D8878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8874u;
    // 0x3d8878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D8874u, 0x3D887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D887Cu;
label_3d887c:
    // 0x3d887c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d887cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8880: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d8880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8884: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d8884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8888: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3d8888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d888c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3d888cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8890: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3d8890u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8894: 0xc0f5bb4  jal         func_3D6ED0
    ctx->pc = 0x3D8894u;
    SET_GPR_U32(ctx, 31, 0x3D889Cu);
    ctx->pc = 0x3D8898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8894u;
    // 0x3d8898: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6ED0u, 0x3D8894u, 0x3D889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D889Cu;
label_3d889c:
    // 0x3d889c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3d889cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d88a0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3d88a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d88a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3d88a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d88a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3d88a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d88ac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3d88acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d88b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3d88b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d88b4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3d88b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d88b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d88b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88BCu;
        // 0x3d88c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D88C4u;
}
