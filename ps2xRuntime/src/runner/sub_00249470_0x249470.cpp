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

// Function: sub_00249470
// Address: 0x249470 - 0x2495c8
void sub_00249470_0x249470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249470_0x249470");
#endif

    switch (ctx->pc) {
        case 0x24949cu: goto label_24949c;
        case 0x2494b0u: goto label_2494b0;
        case 0x2494b8u: goto label_2494b8;
        case 0x2494c4u: goto label_2494c4;
        case 0x2494d4u: goto label_2494d4;
        case 0x2494f0u: goto label_2494f0;
        case 0x24950cu: goto label_24950c;
        case 0x24952cu: goto label_24952c;
        case 0x249534u: goto label_249534;
        case 0x249540u: goto label_249540;
        case 0x249550u: goto label_249550;
        case 0x249568u: goto label_249568;
        case 0x249590u: goto label_249590;
        case 0x2495a4u: goto label_2495a4;
        default: break;
    }

    ctx->pc = 0x249470u;

    // 0x249470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x249470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x249474: 0x240437c8  addiu       $a0, $zero, 0x37C8
    ctx->pc = 0x249474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14280));
    // 0x249478: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x249478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24947c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24947cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249480: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x249480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x249484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x249484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249488: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x249488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x24948c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x24948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x249490: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x249490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x249494: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x249494u;
    SET_GPR_U32(ctx, 31, 0x24949Cu);
    ctx->pc = 0x249498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249494u;
    // 0x249498: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x249494u, 0x24949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24949Cu;
label_24949c:
    // 0x24949c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2494a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494a4: 0x240637c8  addiu       $a2, $zero, 0x37C8
    ctx->pc = 0x2494a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14280));
    // 0x2494a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2494A8u;
    SET_GPR_U32(ctx, 31, 0x2494B0u);
    ctx->pc = 0x2494ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2494A8u;
    // 0x2494ac: 0xaf82e4c4  sw          $v0, -0x1B3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2494A8u, 0x2494B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494B0u;
label_2494b0:
    // 0x2494b0: 0xc092964  jal         func_24A590
    ctx->pc = 0x2494B0u;
    SET_GPR_U32(ctx, 31, 0x2494B8u);
    ctx->pc = 0x24A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A590u, 0x2494B0u, 0x2494B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494B8u;
label_2494b8:
    // 0x2494b8: 0xaf90e4a8  sw          $s0, -0x1B58($gp)
    ctx->pc = 0x2494b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960296), GPR_U32(ctx, 16));
    // 0x2494bc: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2494BCu;
    SET_GPR_U32(ctx, 31, 0x2494C4u);
    ctx->pc = 0x2494C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2494BCu;
    // 0x2494c0: 0xa790e4ac  sh          $s0, -0x1B54($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960300), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2494BCu, 0x2494C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494C4u;
label_2494c4:
    // 0x2494c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2494c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2494c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494cc: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x2494CCu;
    SET_GPR_U32(ctx, 31, 0x2494D4u);
    ctx->pc = 0x2494D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2494CCu;
    // 0x2494d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x2494CCu, 0x2494D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2494D4u;
label_2494d4:
    // 0x2494d4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2494d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2494d8: 0x54700010  bnel        $v1, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2494D8u;
    {
        const bool branch_taken_0x2494d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x2494d8) {
            ctx->pc = 0x2494DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2494D8u;
            // 0x2494dc: 0xa780e496  sh          $zero, -0x1B6A($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294960278), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24951Cu;
            goto label_24951c;
        }
    }
    ctx->pc = 0x2494E0u;
    // 0x2494e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2494e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2494e4: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x2494e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    // 0x2494e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2494E8u;
    {
        const bool branch_taken_0x2494e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2494ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2494E8u;
        // 0x2494ec: 0x3c130015  lui         $s3, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2494e8) {
            ctx->pc = 0x2494F4u;
            goto label_2494f4;
        }
    }
    ctx->pc = 0x2494F0u;
label_2494f0:
    // 0x2494f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2494f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2494f4:
    // 0x2494f4: 0x9782e494  lhu         $v0, -0x1B6C($gp)
    ctx->pc = 0x2494f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960276)));
    // 0x2494f8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2494f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2494fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2494FCu;
    {
        const bool branch_taken_0x2494fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2494fc) {
            ctx->pc = 0x249524u;
            goto label_249524;
        }
    }
    ctx->pc = 0x249504u;
    // 0x249504: 0xc09286e  jal         func_24A1B8
    ctx->pc = 0x249504u;
    SET_GPR_U32(ctx, 31, 0x24950Cu);
    ctx->pc = 0x249508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249504u;
    // 0x249508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1B8u, 0x249504u, 0x24950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24950Cu;
label_24950c:
    // 0x24950c: 0x1622fff8  bne         $s1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24950Cu;
    {
        const bool branch_taken_0x24950c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x249510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24950Cu;
        // 0x249510: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24950c) {
            ctx->pc = 0x2494F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2494f0;
        }
    }
    ctx->pc = 0x249514u;
    // 0x249514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x249514u;
    {
        const bool branch_taken_0x249514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249514u;
        // 0x249518: 0xa790e496  sh          $s0, -0x1B6A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294960278), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249514) {
            ctx->pc = 0x249524u;
            goto label_249524;
        }
    }
    ctx->pc = 0x24951Cu;
label_24951c:
    // 0x24951c: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x24951cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    // 0x249520: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x249520u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
label_249524:
    // 0x249524: 0xc09286e  jal         func_24A1B8
    ctx->pc = 0x249524u;
    SET_GPR_U32(ctx, 31, 0x24952Cu);
    ctx->pc = 0x249528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249524u;
    // 0x249528: 0x9784e496  lhu         $a0, -0x1B6A($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1B8u, 0x249524u, 0x24952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24952Cu;
label_24952c:
    // 0x24952c: 0xc092970  jal         func_24A5C0
    ctx->pc = 0x24952Cu;
    SET_GPR_U32(ctx, 31, 0x249534u);
    ctx->pc = 0x249530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24952Cu;
    // 0x249530: 0xa782e498  sh          $v0, -0x1B68($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960280), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A5C0u, 0x24952Cu, 0x249534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249534u;
label_249534:
    // 0x249534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249538: 0xc09285a  jal         func_24A168
    ctx->pc = 0x249538u;
    SET_GPR_U32(ctx, 31, 0x249540u);
    ctx->pc = 0x24953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249538u;
    // 0x24953c: 0xa780e49c  sh          $zero, -0x1B64($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960284), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A168u, 0x249538u, 0x249540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249540u;
label_249540:
    // 0x249540: 0xaf82e4a0  sw          $v0, -0x1B60($gp)
    ctx->pc = 0x249540u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960288), GPR_U32(ctx, 2));
    // 0x249544: 0x2644a670  addiu       $a0, $s2, -0x5990
    ctx->pc = 0x249544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944368));
    // 0x249548: 0xc0720d6  jal         func_1C8358
    ctx->pc = 0x249548u;
    SET_GPR_U32(ctx, 31, 0x249550u);
    ctx->pc = 0x24954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249548u;
    // 0x24954c: 0xa780e4be  sh          $zero, -0x1B42($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960318), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8358u, 0x249548u, 0x249550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249550u;
label_249550:
    // 0x249550: 0x26650788  addiu       $a1, $s3, 0x788
    ctx->pc = 0x249550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1928));
    // 0x249554: 0x2786e4b0  addiu       $a2, $gp, -0x1B50
    ctx->pc = 0x249554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960304));
    // 0x249558: 0x2787e4b8  addiu       $a3, $gp, -0x1B48
    ctx->pc = 0x249558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960312));
    // 0x24955c: 0x2788e4b4  addiu       $t0, $gp, -0x1B4C
    ctx->pc = 0x24955cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960308));
    // 0x249560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249560u;
    SET_GPR_U32(ctx, 31, 0x249568u);
    ctx->pc = 0x249564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249560u;
    // 0x249564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249560u, 0x249568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249568u;
label_249568:
    // 0x249568: 0x8f83e4b0  lw          $v1, -0x1B50($gp)
    ctx->pc = 0x249568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
    // 0x24956c: 0x8f82e4b4  lw          $v0, -0x1B4C($gp)
    ctx->pc = 0x24956cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960308)));
    // 0x249570: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249574: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x249574u;
    {
        const bool branch_taken_0x249574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x249578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249574u;
        // 0x249578: 0xaf83e4b0  sw          $v1, -0x1B50($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960304), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249574) {
            ctx->pc = 0x249598u;
            goto label_249598;
        }
    }
    ctx->pc = 0x24957Cu;
    // 0x24957c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24957cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x249580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249584: 0x2786e4b4  addiu       $a2, $gp, -0x1B4C
    ctx->pc = 0x249584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960308));
    // 0x249588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249588u;
    SET_GPR_U32(ctx, 31, 0x249590u);
    ctx->pc = 0x24958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249588u;
    // 0x24958c: 0x24a507d0  addiu       $a1, $a1, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249588u, 0x249590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249590u;
label_249590:
    // 0x249590: 0x8f83e4b4  lw          $v1, -0x1B4C($gp)
    ctx->pc = 0x249590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960308)));
    // 0x249594: 0xaf83e4b8  sw          $v1, -0x1B48($gp)
    ctx->pc = 0x249594u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960312), GPR_U32(ctx, 3));
label_249598:
    // 0x249598: 0xa380e4bc  sb          $zero, -0x1B44($gp)
    ctx->pc = 0x249598u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960316), (uint8_t)GPR_U32(ctx, 0));
    // 0x24959c: 0xc1b0196  jal         func_6C0658
    ctx->pc = 0x24959Cu;
    SET_GPR_U32(ctx, 31, 0x2495A4u);
    ctx->pc = 0x2495A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24959Cu;
    // 0x2495a0: 0xa380e4bd  sb          $zero, -0x1B43($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960317), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0658u, 0x24959Cu, 0x2495A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495A4u;
label_2495a4:
    // 0x2495a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2495a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2495a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2495a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2495ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2495acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2495b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2495b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2495b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2495b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2495b8: 0xaf80e4c0  sw          $zero, -0x1B40($gp)
    ctx->pc = 0x2495b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960320), GPR_U32(ctx, 0));
    // 0x2495bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2495BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2495C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2495BCu;
        // 0x2495c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2495BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2495C4u;
    // 0x2495c4: 0x0  nop
    ctx->pc = 0x2495c4u;
    // NOP
}
