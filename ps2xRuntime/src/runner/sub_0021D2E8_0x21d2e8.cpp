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

// Function: sub_0021D2E8
// Address: 0x21d2e8 - 0x21d400
void sub_0021D2E8_0x21d2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D2E8_0x21d2e8");
#endif

    switch (ctx->pc) {
        case 0x21d314u: goto label_21d314;
        case 0x21d324u: goto label_21d324;
        case 0x21d350u: goto label_21d350;
        case 0x21d370u: goto label_21d370;
        case 0x21d384u: goto label_21d384;
        case 0x21d3c8u: goto label_21d3c8;
        case 0x21d3e0u: goto label_21d3e0;
        default: break;
    }

    ctx->pc = 0x21d2e8u;

    // 0x21d2e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21d2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21d2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d2f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21d2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21d2f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21d2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21d2f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21d2fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21d2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d300: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21d300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21d304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21d304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21d308: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x21d308u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x21d30c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21D30Cu;
    SET_GPR_U32(ctx, 31, 0x21D314u);
    ctx->pc = 0x21D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D30Cu;
    // 0x21d310: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21D30Cu, 0x21D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D314u;
label_21d314:
    // 0x21d314: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x21d314u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x21d318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21d318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d31c: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x21D31Cu;
    SET_GPR_U32(ctx, 31, 0x21D324u);
    ctx->pc = 0x21D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D31Cu;
    // 0x21d320: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x21D31Cu, 0x21D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D324u;
label_21d324:
    // 0x21d324: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d328: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21d328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d32c: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x21d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x21d330: 0x24a503a0  addiu       $a1, $a1, 0x3A0
    ctx->pc = 0x21d330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 928));
    // 0x21d334: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x21d334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d338: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21d338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21d33c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21d33cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21d340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d344: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21d344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21d348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D348u;
    SET_GPR_U32(ctx, 31, 0x21D350u);
    ctx->pc = 0x21D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D348u;
    // 0x21d34c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D348u, 0x21D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D350u;
label_21d350:
    // 0x21d350: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21d350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d354: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21D354u;
    {
        const bool branch_taken_0x21d354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D354u;
        // 0x21d358: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d354) {
            ctx->pc = 0x21D39Cu;
            goto label_21d39c;
        }
    }
    ctx->pc = 0x21D35Cu;
    // 0x21d35c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x21d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x21d360: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x21d360u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x21d364: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21d364u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21d368: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x21d368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21d36c: 0x0  nop
    ctx->pc = 0x21d36cu;
    // NOP
label_21d370:
    // 0x21d370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d374: 0x262503e0  addiu       $a1, $s1, 0x3E0
    ctx->pc = 0x21d374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 992));
    // 0x21d378: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d37c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D37Cu;
    SET_GPR_U32(ctx, 31, 0x21D384u);
    ctx->pc = 0x21D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D37Cu;
    // 0x21d380: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D37Cu, 0x21D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D384u;
label_21d384:
    // 0x21d384: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21d384u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d388: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D388u;
    {
        const bool branch_taken_0x21d388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D388u;
        // 0x21d38c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d388) {
            ctx->pc = 0x21D398u;
            goto label_21d398;
        }
    }
    ctx->pc = 0x21D390u;
    // 0x21d390: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x21D390u;
    {
        const bool branch_taken_0x21d390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D390u;
        // 0x21d394: 0x2429023  subu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d390) {
            ctx->pc = 0x21D370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21d370;
        }
    }
    ctx->pc = 0x21D398u;
label_21d398:
    // 0x21d398: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21d39c:
    // 0x21d39c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D39Cu;
    {
        const bool branch_taken_0x21d39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D39Cu;
        // 0x21d3a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d39c) {
            ctx->pc = 0x21D3B4u;
            goto label_21d3b4;
        }
    }
    ctx->pc = 0x21D3A4u;
    // 0x21d3a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D3A4u;
    {
        const bool branch_taken_0x21d3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3A4u;
        // 0x21d3a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3a4) {
            ctx->pc = 0x21D3B4u;
            goto label_21d3b4;
        }
    }
    ctx->pc = 0x21D3ACu;
    // 0x21d3ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D3ACu;
    {
        const bool branch_taken_0x21d3ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3ACu;
        // 0x21d3b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3ac) {
            ctx->pc = 0x21D3D0u;
            goto label_21d3d0;
        }
    }
    ctx->pc = 0x21D3B4u;
label_21d3b4:
    // 0x21d3b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d3b8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21D3B8u;
    {
        const bool branch_taken_0x21d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3B8u;
        // 0x21d3bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3b8) {
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3C0u;
    // 0x21d3c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21D3C0u;
    SET_GPR_U32(ctx, 31, 0x21D3C8u);
    ctx->pc = 0x21D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3C0u;
    // 0x21d3c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21D3C0u, 0x21D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3C8u;
label_21d3c8:
    // 0x21d3c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D3C8u;
    {
        const bool branch_taken_0x21d3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3C8u;
        // 0x21d3cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3c8) {
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3D0u;
label_21d3d0:
    // 0x21d3d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D3D0u;
    {
        const bool branch_taken_0x21d3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3D0u;
        // 0x21d3d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d3d0) {
            ctx->pc = 0x21D3E4u;
            goto label_21d3e4;
        }
    }
    ctx->pc = 0x21D3D8u;
    // 0x21d3d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21D3D8u;
    SET_GPR_U32(ctx, 31, 0x21D3E0u);
    ctx->pc = 0x21D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D3D8u;
    // 0x21d3dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21D3D8u, 0x21D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D3E0u;
label_21d3e0:
    // 0x21d3e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x21d3e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21d3e4:
    // 0x21d3e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21d3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21d3e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21d3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21d3ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21d3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d3f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21d3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x21D3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D3F4u;
        // 0x21d3f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D3FCu;
    // 0x21d3fc: 0x0  nop
    ctx->pc = 0x21d3fcu;
    // NOP
}
