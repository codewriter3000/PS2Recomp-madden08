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

// Function: sub_0067D2D0
// Address: 0x67d2d0 - 0x67d408
void sub_0067D2D0_0x67d2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D2D0_0x67d2d0");
#endif

    switch (ctx->pc) {
        case 0x67d310u: goto label_67d310;
        case 0x67d334u: goto label_67d334;
        case 0x67d33cu: goto label_67d33c;
        case 0x67d360u: goto label_67d360;
        case 0x67d368u: goto label_67d368;
        case 0x67d384u: goto label_67d384;
        case 0x67d3b4u: goto label_67d3b4;
        case 0x67d3d4u: goto label_67d3d4;
        default: break;
    }

    ctx->pc = 0x67d2d0u;

    // 0x67d2d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x67d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x67d2d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x67d2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x67d2d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x67d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x67d2dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67d2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d2e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x67d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x67d2e4: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x67d2e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x67d2e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x67d2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x67d2ec: 0x24130019  addiu       $s3, $zero, 0x19
    ctx->pc = 0x67d2ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67d2f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x67d2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x67d2f4: 0x2414000d  addiu       $s4, $zero, 0xD
    ctx->pc = 0x67d2f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x67d2f8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x67d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x67d2fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x67d2fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67d300: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x67d300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x67d304: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x67d304u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67d308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67d30c: 0x0  nop
    ctx->pc = 0x67d30cu;
    // NOP
label_67d310:
    // 0x67d310: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d314: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d31c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67d320: 0x90510004  lbu         $s1, 0x4($v0)
    ctx->pc = 0x67d320u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x67d324: 0x1636002b  bne         $s1, $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x67D324u;
    {
        const bool branch_taken_0x67d324 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 22));
        ctx->pc = 0x67D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D324u;
        // 0x67d328: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d324) {
            ctx->pc = 0x67D3D4u;
            goto label_67d3d4;
        }
    }
    ctx->pc = 0x67D32Cu;
    // 0x67d32c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x67D32Cu;
    SET_GPR_U32(ctx, 31, 0x67D334u);
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x67D32Cu, 0x67D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D334u;
label_67d334:
    // 0x67d334: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D334u;
    SET_GPR_U32(ctx, 31, 0x67D33Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D334u, 0x67D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D33Cu;
label_67d33c:
    // 0x67d33c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d340: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d340u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d348: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67d348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d34c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67d34cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d350: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67d354: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x67d354u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67d358: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67D358u;
    SET_GPR_U32(ctx, 31, 0x67D360u);
    ctx->pc = 0x67D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D358u;
    // 0x67d35c: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67D358u, 0x67D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D360u;
label_67d360:
    // 0x67d360: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67D360u;
    SET_GPR_U32(ctx, 31, 0x67D368u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67D360u, 0x67D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D368u;
label_67d368:
    // 0x67d368: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d36c: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67d370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d374: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67d374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67d378: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x67d378u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67d37c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67D37Cu;
    SET_GPR_U32(ctx, 31, 0x67D384u);
    ctx->pc = 0x67D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D37Cu;
    // 0x67d380: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67D37Cu, 0x67D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D384u;
label_67d384:
    // 0x67d384: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d388: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d388u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d38c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67d38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67d390: 0xa0550004  sb          $s5, 0x4($v0)
    ctx->pc = 0x67d390u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x67d394: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67d394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67d398: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67d398u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d39c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x67d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x67d3a0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x67d3a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67d3a4: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D3A4u;
    {
        const bool branch_taken_0x67d3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x67D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D3A4u;
        // 0x67d3a8: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d3a4) {
            ctx->pc = 0x67D3BCu;
            goto label_67d3bc;
        }
    }
    ctx->pc = 0x67D3ACu;
    // 0x67d3ac: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x67D3ACu;
    SET_GPR_U32(ctx, 31, 0x67D3B4u);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x67D3ACu, 0x67D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D3B4u;
label_67d3b4:
    // 0x67d3b4: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67D3B4u;
    {
        const bool branch_taken_0x67d3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x67D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D3B4u;
        // 0x67d3b8: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d3b4) {
            ctx->pc = 0x67D3D4u;
            goto label_67d3d4;
        }
    }
    ctx->pc = 0x67D3BCu;
label_67d3bc:
    // 0x67d3bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67d3c0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x67d3c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x67d3c4: 0x10730003  beq         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x67D3C4u;
    {
        const bool branch_taken_0x67d3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x67d3c4) {
            ctx->pc = 0x67D3D4u;
            goto label_67d3d4;
        }
    }
    ctx->pc = 0x67D3CCu;
    // 0x67d3cc: 0xc1bd5b8  jal         func_6F56E0
    ctx->pc = 0x67D3CCu;
    SET_GPR_U32(ctx, 31, 0x67D3D4u);
    ctx->pc = 0x6F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F56E0u, 0x67D3CCu, 0x67D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D3D4u;
label_67d3d4:
    // 0x67d3d4: 0x641ffce  bgez        $s2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x67D3D4u;
    {
        const bool branch_taken_0x67d3d4 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x67D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D3D4u;
        // 0x67d3d8: 0x26100094  addiu       $s0, $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d3d4) {
            ctx->pc = 0x67D310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d310;
        }
    }
    ctx->pc = 0x67D3DCu;
    // 0x67d3dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x67d3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67d3e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x67d3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67d3e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x67d3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67d3e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x67d3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67d3ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x67d3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d3f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x67d3f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d3f4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x67d3f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d3f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x67D3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D3FCu;
        // 0x67d400: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D404u;
    // 0x67d404: 0x0  nop
    ctx->pc = 0x67d404u;
    // NOP
}
