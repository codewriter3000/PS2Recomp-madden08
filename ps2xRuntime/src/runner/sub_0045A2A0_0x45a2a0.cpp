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

// Function: sub_0045A2A0
// Address: 0x45a2a0 - 0x45a480
void sub_0045A2A0_0x45a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045A2A0_0x45a2a0");
#endif

    switch (ctx->pc) {
        case 0x45a2a0u: goto label_45a2a0;
        case 0x45a2a4u: goto label_45a2a4;
        case 0x45a2a8u: goto label_45a2a8;
        case 0x45a2acu: goto label_45a2ac;
        case 0x45a2b0u: goto label_45a2b0;
        case 0x45a2b4u: goto label_45a2b4;
        case 0x45a2b8u: goto label_45a2b8;
        case 0x45a2bcu: goto label_45a2bc;
        case 0x45a2c0u: goto label_45a2c0;
        case 0x45a2c4u: goto label_45a2c4;
        case 0x45a2c8u: goto label_45a2c8;
        case 0x45a2ccu: goto label_45a2cc;
        case 0x45a2d0u: goto label_45a2d0;
        case 0x45a2d4u: goto label_45a2d4;
        case 0x45a2d8u: goto label_45a2d8;
        case 0x45a2dcu: goto label_45a2dc;
        case 0x45a2e0u: goto label_45a2e0;
        case 0x45a2e4u: goto label_45a2e4;
        case 0x45a2e8u: goto label_45a2e8;
        case 0x45a2ecu: goto label_45a2ec;
        case 0x45a2f0u: goto label_45a2f0;
        case 0x45a2f4u: goto label_45a2f4;
        case 0x45a2f8u: goto label_45a2f8;
        case 0x45a2fcu: goto label_45a2fc;
        case 0x45a300u: goto label_45a300;
        case 0x45a304u: goto label_45a304;
        case 0x45a308u: goto label_45a308;
        case 0x45a30cu: goto label_45a30c;
        case 0x45a310u: goto label_45a310;
        case 0x45a314u: goto label_45a314;
        case 0x45a318u: goto label_45a318;
        case 0x45a31cu: goto label_45a31c;
        case 0x45a320u: goto label_45a320;
        case 0x45a324u: goto label_45a324;
        case 0x45a328u: goto label_45a328;
        case 0x45a32cu: goto label_45a32c;
        case 0x45a330u: goto label_45a330;
        case 0x45a334u: goto label_45a334;
        case 0x45a338u: goto label_45a338;
        case 0x45a33cu: goto label_45a33c;
        case 0x45a340u: goto label_45a340;
        case 0x45a344u: goto label_45a344;
        case 0x45a348u: goto label_45a348;
        case 0x45a34cu: goto label_45a34c;
        case 0x45a350u: goto label_45a350;
        case 0x45a354u: goto label_45a354;
        case 0x45a358u: goto label_45a358;
        case 0x45a35cu: goto label_45a35c;
        case 0x45a360u: goto label_45a360;
        case 0x45a364u: goto label_45a364;
        case 0x45a368u: goto label_45a368;
        case 0x45a36cu: goto label_45a36c;
        case 0x45a370u: goto label_45a370;
        case 0x45a374u: goto label_45a374;
        case 0x45a378u: goto label_45a378;
        case 0x45a37cu: goto label_45a37c;
        case 0x45a380u: goto label_45a380;
        case 0x45a384u: goto label_45a384;
        case 0x45a388u: goto label_45a388;
        case 0x45a38cu: goto label_45a38c;
        case 0x45a390u: goto label_45a390;
        case 0x45a394u: goto label_45a394;
        case 0x45a398u: goto label_45a398;
        case 0x45a39cu: goto label_45a39c;
        case 0x45a3a0u: goto label_45a3a0;
        case 0x45a3a4u: goto label_45a3a4;
        case 0x45a3a8u: goto label_45a3a8;
        case 0x45a3acu: goto label_45a3ac;
        case 0x45a3b0u: goto label_45a3b0;
        case 0x45a3b4u: goto label_45a3b4;
        case 0x45a3b8u: goto label_45a3b8;
        case 0x45a3bcu: goto label_45a3bc;
        case 0x45a3c0u: goto label_45a3c0;
        case 0x45a3c4u: goto label_45a3c4;
        case 0x45a3c8u: goto label_45a3c8;
        case 0x45a3ccu: goto label_45a3cc;
        case 0x45a3d0u: goto label_45a3d0;
        case 0x45a3d4u: goto label_45a3d4;
        case 0x45a3d8u: goto label_45a3d8;
        case 0x45a3dcu: goto label_45a3dc;
        case 0x45a3e0u: goto label_45a3e0;
        case 0x45a3e4u: goto label_45a3e4;
        case 0x45a3e8u: goto label_45a3e8;
        case 0x45a3ecu: goto label_45a3ec;
        case 0x45a3f0u: goto label_45a3f0;
        case 0x45a3f4u: goto label_45a3f4;
        case 0x45a3f8u: goto label_45a3f8;
        case 0x45a3fcu: goto label_45a3fc;
        case 0x45a400u: goto label_45a400;
        case 0x45a404u: goto label_45a404;
        case 0x45a408u: goto label_45a408;
        case 0x45a40cu: goto label_45a40c;
        case 0x45a410u: goto label_45a410;
        case 0x45a414u: goto label_45a414;
        case 0x45a418u: goto label_45a418;
        case 0x45a41cu: goto label_45a41c;
        case 0x45a420u: goto label_45a420;
        case 0x45a424u: goto label_45a424;
        case 0x45a428u: goto label_45a428;
        case 0x45a42cu: goto label_45a42c;
        case 0x45a430u: goto label_45a430;
        case 0x45a434u: goto label_45a434;
        case 0x45a438u: goto label_45a438;
        case 0x45a43cu: goto label_45a43c;
        case 0x45a440u: goto label_45a440;
        case 0x45a444u: goto label_45a444;
        case 0x45a448u: goto label_45a448;
        case 0x45a44cu: goto label_45a44c;
        case 0x45a450u: goto label_45a450;
        case 0x45a454u: goto label_45a454;
        case 0x45a458u: goto label_45a458;
        case 0x45a45cu: goto label_45a45c;
        case 0x45a460u: goto label_45a460;
        case 0x45a464u: goto label_45a464;
        case 0x45a468u: goto label_45a468;
        case 0x45a46cu: goto label_45a46c;
        case 0x45a470u: goto label_45a470;
        case 0x45a474u: goto label_45a474;
        case 0x45a478u: goto label_45a478;
        case 0x45a47cu: goto label_45a47c;
        default: break;
    }

    ctx->pc = 0x45a2a0u;

label_45a2a0:
    // 0x45a2a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45a2a4:
    // 0x45a2a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x45a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_45a2a8:
    // 0x45a2a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45a2ac:
    // 0x45a2ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45a2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45a2b0:
    // 0x45a2b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45a2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45a2b4:
    // 0x45a2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a2b8:
    // 0x45a2b8: 0xc116a56  jal         func_45A958
label_45a2bc:
    if (ctx->pc == 0x45A2BCu) {
        ctx->pc = 0x45A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2B8u;
        // 0x45a2bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A2C0u;
        goto label_45a2c0;
    }
    ctx->pc = 0x45A2B8u;
    SET_GPR_U32(ctx, 31, 0x45A2C0u);
    ctx->pc = 0x45A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A2B8u;
    // 0x45a2bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A958u, 0x45A2B8u, 0x45A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A2C0u;
label_45a2c0:
    // 0x45a2c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_45a2c4:
    if (ctx->pc == 0x45A2C4u) {
        ctx->pc = 0x45A2C8u;
        goto label_45a2c8;
    }
    ctx->pc = 0x45A2C0u;
    {
        const bool branch_taken_0x45a2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a2c0) {
            ctx->pc = 0x45A30Cu;
            goto label_45a30c;
        }
    }
    ctx->pc = 0x45A2C8u;
label_45a2c8:
    // 0x45a2c8: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x45a2c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45a2cc:
    // 0x45a2cc: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_45a2d0:
    if (ctx->pc == 0x45A2D0u) {
        ctx->pc = 0x45A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2CCu;
        // 0x45a2d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A2D4u;
        goto label_45a2d4;
    }
    ctx->pc = 0x45A2CCu;
    {
        const bool branch_taken_0x45a2cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2CCu;
        // 0x45a2d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a2cc) {
            ctx->pc = 0x45A30Cu;
            goto label_45a30c;
        }
    }
    ctx->pc = 0x45A2D4u;
label_45a2d4:
    // 0x45a2d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45a2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45a2d8:
    // 0x45a2d8: 0xc117016  jal         func_45C058
label_45a2dc:
    if (ctx->pc == 0x45A2DCu) {
        ctx->pc = 0x45A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2D8u;
        // 0x45a2dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A2E0u;
        goto label_45a2e0;
    }
    ctx->pc = 0x45A2D8u;
    SET_GPR_U32(ctx, 31, 0x45A2E0u);
    ctx->pc = 0x45A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A2D8u;
    // 0x45a2dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45A2D8u, 0x45A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A2E0u;
label_45a2e0:
    // 0x45a2e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45a2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45a2e4:
    // 0x45a2e4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45a2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a2e8:
    // 0x45a2e8: 0x8e250090  lw          $a1, 0x90($s1)
    ctx->pc = 0x45a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_45a2ec:
    // 0x45a2ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45a2f0:
    // 0x45a2f0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x45a2f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_45a2f4:
    // 0x45a2f4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x45a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_45a2f8:
    // 0x45a2f8: 0x60f809  jalr        $v1
label_45a2fc:
    if (ctx->pc == 0x45A2FCu) {
        ctx->pc = 0x45A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2F8u;
        // 0x45a2fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A300u;
        goto label_45a300;
    }
    ctx->pc = 0x45A2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45A300u);
        ctx->pc = 0x45A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A2F8u;
        // 0x45a2fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A2F8u, 0x45A300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A300u;
label_45a300:
    // 0x45a300: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x45a300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45a304:
    // 0x45a304: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45a308:
    if (ctx->pc == 0x45A308u) {
        ctx->pc = 0x45A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A304u;
        // 0x45a308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A30Cu;
        goto label_45a30c;
    }
    ctx->pc = 0x45A304u;
    {
        const bool branch_taken_0x45a304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A304u;
        // 0x45a308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a304) {
            ctx->pc = 0x45A2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a2d8;
        }
    }
    ctx->pc = 0x45A30Cu;
label_45a30c:
    // 0x45a30c: 0xc116a9c  jal         func_45AA70
label_45a310:
    if (ctx->pc == 0x45A310u) {
        ctx->pc = 0x45A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A30Cu;
        // 0x45a310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A314u;
        goto label_45a314;
    }
    ctx->pc = 0x45A30Cu;
    SET_GPR_U32(ctx, 31, 0x45A314u);
    ctx->pc = 0x45A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A30Cu;
    // 0x45a310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AA70u, 0x45A30Cu, 0x45A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A314u;
label_45a314:
    // 0x45a314: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_45a318:
    if (ctx->pc == 0x45A318u) {
        ctx->pc = 0x45A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A314u;
        // 0x45a318: 0xae200090  sw          $zero, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A31Cu;
        goto label_45a31c;
    }
    ctx->pc = 0x45A314u;
    {
        const bool branch_taken_0x45a314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45a314) {
            ctx->pc = 0x45A318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A314u;
            // 0x45a318: 0xae200090  sw          $zero, 0x90($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A31Cu;
            goto label_45a31c;
        }
    }
    ctx->pc = 0x45A31Cu;
label_45a31c:
    // 0x45a31c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45a31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45a320:
    // 0x45a320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45a320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a324:
    // 0x45a324: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45a324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a328:
    // 0x45a328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a32c:
    // 0x45a32c: 0x3e00008  jr          $ra
label_45a330:
    if (ctx->pc == 0x45A330u) {
        ctx->pc = 0x45A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A32Cu;
        // 0x45a330: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A334u;
        goto label_45a334;
    }
    ctx->pc = 0x45A32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A32Cu;
        // 0x45a330: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A334u;
label_45a334:
    // 0x45a334: 0x0  nop
    ctx->pc = 0x45a334u;
    // NOP
label_45a338:
    // 0x45a338: 0x3e00008  jr          $ra
label_45a33c:
    if (ctx->pc == 0x45A33Cu) {
        ctx->pc = 0x45A340u;
        goto label_45a340;
    }
    ctx->pc = 0x45A338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A340u;
label_45a340:
    // 0x45a340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45a340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45a344:
    // 0x45a344: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45a344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45a348:
    // 0x45a348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45a348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45a34c:
    // 0x45a34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45a34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45a350:
    // 0x45a350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a354:
    // 0x45a354: 0xc115ad6  jal         func_456B58
label_45a358:
    if (ctx->pc == 0x45A358u) {
        ctx->pc = 0x45A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A354u;
        // 0x45a358: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A35Cu;
        goto label_45a35c;
    }
    ctx->pc = 0x45A354u;
    SET_GPR_U32(ctx, 31, 0x45A35Cu);
    ctx->pc = 0x45A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A354u;
    // 0x45a358: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45A354u, 0x45A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A35Cu;
label_45a35c:
    // 0x45a35c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a360:
    // 0x45a360: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45a360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45a364:
    // 0x45a364: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45a364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45a368:
    // 0x45a368: 0xa0f809  jalr        $a1
label_45a36c:
    if (ctx->pc == 0x45A36Cu) {
        ctx->pc = 0x45A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A368u;
        // 0x45a36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A370u;
        goto label_45a370;
    }
    ctx->pc = 0x45A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A370u);
        ctx->pc = 0x45A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A368u;
        // 0x45a36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A368u, 0x45A370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A370u;
label_45a370:
    // 0x45a370: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a374:
    // 0x45a374: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a378:
    // 0x45a378: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x45a378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a37c:
    // 0x45a37c: 0xa0f809  jalr        $a1
label_45a380:
    if (ctx->pc == 0x45A380u) {
        ctx->pc = 0x45A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A37Cu;
        // 0x45a380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A384u;
        goto label_45a384;
    }
    ctx->pc = 0x45A37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A384u);
        ctx->pc = 0x45A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A37Cu;
        // 0x45a380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A37Cu, 0x45A384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A384u;
label_45a384:
    // 0x45a384: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
label_45a388:
    if (ctx->pc == 0x45A388u) {
        ctx->pc = 0x45A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A384u;
        // 0x45a388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A38Cu;
        goto label_45a38c;
    }
    ctx->pc = 0x45A384u;
    {
        const bool branch_taken_0x45a384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x45A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A384u;
        // 0x45a388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a384) {
            ctx->pc = 0x45A39Cu;
            goto label_45a39c;
        }
    }
    ctx->pc = 0x45A38Cu;
label_45a38c:
    // 0x45a38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a390:
    // 0x45a390: 0xc11698c  jal         func_45A630
label_45a394:
    if (ctx->pc == 0x45A394u) {
        ctx->pc = 0x45A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A390u;
        // 0x45a394: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A398u;
        goto label_45a398;
    }
    ctx->pc = 0x45A390u;
    SET_GPR_U32(ctx, 31, 0x45A398u);
    ctx->pc = 0x45A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A390u;
    // 0x45a394: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A630u, 0x45A390u, 0x45A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A398u;
label_45a398:
    // 0x45a398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a39c:
    // 0x45a39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45a39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a3a0:
    // 0x45a3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a3a4:
    // 0x45a3a4: 0x3e00008  jr          $ra
label_45a3a8:
    if (ctx->pc == 0x45A3A8u) {
        ctx->pc = 0x45A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3A4u;
        // 0x45a3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3ACu;
        goto label_45a3ac;
    }
    ctx->pc = 0x45A3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3A4u;
        // 0x45a3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A3ACu;
label_45a3ac:
    // 0x45a3ac: 0x0  nop
    ctx->pc = 0x45a3acu;
    // NOP
label_45a3b0:
    // 0x45a3b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45a3b4:
    // 0x45a3b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45a3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45a3b8:
    // 0x45a3b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45a3bc:
    // 0x45a3bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45a3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45a3c0:
    // 0x45a3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a3c4:
    // 0x45a3c4: 0xc115ad6  jal         func_456B58
label_45a3c8:
    if (ctx->pc == 0x45A3C8u) {
        ctx->pc = 0x45A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3C4u;
        // 0x45a3c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3CCu;
        goto label_45a3cc;
    }
    ctx->pc = 0x45A3C4u;
    SET_GPR_U32(ctx, 31, 0x45A3CCu);
    ctx->pc = 0x45A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A3C4u;
    // 0x45a3c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45A3C4u, 0x45A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A3CCu;
label_45a3cc:
    // 0x45a3cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a3d0:
    // 0x45a3d0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45a3d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45a3d4:
    // 0x45a3d4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45a3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45a3d8:
    // 0x45a3d8: 0xa0f809  jalr        $a1
label_45a3dc:
    if (ctx->pc == 0x45A3DCu) {
        ctx->pc = 0x45A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3D8u;
        // 0x45a3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3E0u;
        goto label_45a3e0;
    }
    ctx->pc = 0x45A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A3E0u);
        ctx->pc = 0x45A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3D8u;
        // 0x45a3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3D8u, 0x45A3E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A3E0u;
label_45a3e0:
    // 0x45a3e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a3e4:
    // 0x45a3e4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a3e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a3e8:
    // 0x45a3e8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x45a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a3ec:
    // 0x45a3ec: 0xa0f809  jalr        $a1
label_45a3f0:
    if (ctx->pc == 0x45A3F0u) {
        ctx->pc = 0x45A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3ECu;
        // 0x45a3f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3F4u;
        goto label_45a3f4;
    }
    ctx->pc = 0x45A3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A3F4u);
        ctx->pc = 0x45A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3ECu;
        // 0x45a3f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3ECu, 0x45A3F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A3F4u;
label_45a3f4:
    // 0x45a3f4: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
label_45a3f8:
    if (ctx->pc == 0x45A3F8u) {
        ctx->pc = 0x45A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3F4u;
        // 0x45a3f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3FCu;
        goto label_45a3fc;
    }
    ctx->pc = 0x45A3F4u;
    {
        const bool branch_taken_0x45a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x45A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3F4u;
        // 0x45a3f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a3f4) {
            ctx->pc = 0x45A418u;
            goto label_45a418;
        }
    }
    ctx->pc = 0x45A3FCu;
label_45a3fc:
    // 0x45a3fc: 0xc1169d8  jal         func_45A760
label_45a400:
    if (ctx->pc == 0x45A400u) {
        ctx->pc = 0x45A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3FCu;
        // 0x45a400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A404u;
        goto label_45a404;
    }
    ctx->pc = 0x45A3FCu;
    SET_GPR_U32(ctx, 31, 0x45A404u);
    ctx->pc = 0x45A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A3FCu;
    // 0x45a400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45A3FCu, 0x45A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A404u;
label_45a404:
    // 0x45a404: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45a408:
    if (ctx->pc == 0x45A408u) {
        ctx->pc = 0x45A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A404u;
        // 0x45a408: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A40Cu;
        goto label_45a40c;
    }
    ctx->pc = 0x45A404u;
    {
        const bool branch_taken_0x45a404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A404u;
        // 0x45a408: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a404) {
            ctx->pc = 0x45A418u;
            goto label_45a418;
        }
    }
    ctx->pc = 0x45A40Cu;
label_45a40c:
    // 0x45a40c: 0xc116b84  jal         func_45AE10
label_45a410:
    if (ctx->pc == 0x45A410u) {
        ctx->pc = 0x45A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A40Cu;
        // 0x45a410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A414u;
        goto label_45a414;
    }
    ctx->pc = 0x45A40Cu;
    SET_GPR_U32(ctx, 31, 0x45A414u);
    ctx->pc = 0x45A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A40Cu;
    // 0x45a410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A40Cu, 0x45A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A414u;
label_45a414:
    // 0x45a414: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45a414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a418:
    // 0x45a418: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45a418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a41c:
    // 0x45a41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a420:
    // 0x45a420: 0x3e00008  jr          $ra
label_45a424:
    if (ctx->pc == 0x45A424u) {
        ctx->pc = 0x45A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A420u;
        // 0x45a424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A428u;
        goto label_45a428;
    }
    ctx->pc = 0x45A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A420u;
        // 0x45a424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A428u;
label_45a428:
    // 0x45a428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45a428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45a42c:
    // 0x45a42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a430:
    // 0x45a430: 0xc11698c  jal         func_45A630
label_45a434:
    if (ctx->pc == 0x45A434u) {
        ctx->pc = 0x45A438u;
        goto label_45a438;
    }
    ctx->pc = 0x45A430u;
    SET_GPR_U32(ctx, 31, 0x45A438u);
    ctx->pc = 0x45A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A630u, 0x45A430u, 0x45A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A438u;
label_45a438:
    // 0x45a438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a43c:
    // 0x45a43c: 0x3e00008  jr          $ra
label_45a440:
    if (ctx->pc == 0x45A440u) {
        ctx->pc = 0x45A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A43Cu;
        // 0x45a440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A444u;
        goto label_45a444;
    }
    ctx->pc = 0x45A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A43Cu;
        // 0x45a440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A444u;
label_45a444:
    // 0x45a444: 0x0  nop
    ctx->pc = 0x45a444u;
    // NOP
label_45a448:
    // 0x45a448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45a448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45a44c:
    // 0x45a44c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45a44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45a450:
    // 0x45a450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a454:
    // 0x45a454: 0xc1169d8  jal         func_45A760
label_45a458:
    if (ctx->pc == 0x45A458u) {
        ctx->pc = 0x45A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A454u;
        // 0x45a458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A45Cu;
        goto label_45a45c;
    }
    ctx->pc = 0x45A454u;
    SET_GPR_U32(ctx, 31, 0x45A45Cu);
    ctx->pc = 0x45A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A454u;
    // 0x45a458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45A454u, 0x45A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A45Cu;
label_45a45c:
    // 0x45a45c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45a460:
    if (ctx->pc == 0x45A460u) {
        ctx->pc = 0x45A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A45Cu;
        // 0x45a460: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A464u;
        goto label_45a464;
    }
    ctx->pc = 0x45A45Cu;
    {
        const bool branch_taken_0x45a45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a45c) {
            ctx->pc = 0x45A460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A45Cu;
            // 0x45a460: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A470u;
            goto label_45a470;
        }
    }
    ctx->pc = 0x45A464u;
label_45a464:
    // 0x45a464: 0xc116b84  jal         func_45AE10
label_45a468:
    if (ctx->pc == 0x45A468u) {
        ctx->pc = 0x45A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A464u;
        // 0x45a468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A46Cu;
        goto label_45a46c;
    }
    ctx->pc = 0x45A464u;
    SET_GPR_U32(ctx, 31, 0x45A46Cu);
    ctx->pc = 0x45A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A464u;
    // 0x45a468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A464u, 0x45A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A46Cu;
label_45a46c:
    // 0x45a46c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45a46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a470:
    // 0x45a470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a474:
    // 0x45a474: 0x3e00008  jr          $ra
label_45a478:
    if (ctx->pc == 0x45A478u) {
        ctx->pc = 0x45A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A474u;
        // 0x45a478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A47Cu;
        goto label_45a47c;
    }
    ctx->pc = 0x45A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A474u;
        // 0x45a478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A47Cu;
label_45a47c:
    // 0x45a47c: 0x0  nop
    ctx->pc = 0x45a47cu;
    // NOP
}
