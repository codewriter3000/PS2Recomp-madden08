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

// Function: FUN_004a6490
// Address: 0x4a6490 - 0x4a6608
void FUN_004a6490_0x4a6490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6490_0x4a6490");
#endif

    switch (ctx->pc) {
        case 0x4a64b0u: goto label_4a64b0;
        case 0x4a64c8u: goto label_4a64c8;
        case 0x4a64e0u: goto label_4a64e0;
        case 0x4a6570u: goto label_4a6570;
        case 0x4a6578u: goto label_4a6578;
        case 0x4a65acu: goto label_4a65ac;
        case 0x4a65b4u: goto label_4a65b4;
        case 0x4a65ccu: goto label_4a65cc;
        case 0x4a65d4u: goto label_4a65d4;
        default: break;
    }

    ctx->pc = 0x4a6490u;

    // 0x4a6490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a6490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a6494: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a6494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a6498: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a6498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a649c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a64a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a64a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a64a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a64a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a64a8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A64A8u;
    SET_GPR_U32(ctx, 31, 0x4A64B0u);
    ctx->pc = 0x4A64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A64A8u;
    // 0x4a64ac: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A64A8u, 0x4A64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A64B0u;
label_4a64b0:
    // 0x4a64b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a64b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a64b4: 0x1240004d  beqz        $s2, . + 4 + (0x4D << 2)
    ctx->pc = 0x4A64B4u;
    {
        const bool branch_taken_0x4a64b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A64B4u;
        // 0x4a64b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a64b4) {
            ctx->pc = 0x4A65ECu;
            goto label_4a65ec;
        }
    }
    ctx->pc = 0x4A64BCu;
    // 0x4a64bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4a64bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a64c0: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A64C0u;
    SET_GPR_U32(ctx, 31, 0x4A64C8u);
    ctx->pc = 0x4A64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A64C0u;
    // 0x4a64c4: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A64C0u, 0x4A64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A64C8u;
label_4a64c8:
    // 0x4a64c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a64c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a64cc: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a64ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a64d0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4A64D0u;
    {
        const bool branch_taken_0x4a64d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A64D0u;
        // 0x4a64d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a64d0) {
            ctx->pc = 0x4A65F0u;
            goto label_4a65f0;
        }
    }
    ctx->pc = 0x4A64D8u;
    // 0x4a64d8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a64d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a64dc: 0x0  nop
    ctx->pc = 0x4a64dcu;
    // NOP
label_4a64e0:
    // 0x4a64e0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a64e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a64e4: 0x8c5000ec  lw          $s0, 0xEC($v0)
    ctx->pc = 0x4a64e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a64e8: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4A64E8u;
    {
        const bool branch_taken_0x4a64e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A64E8u;
        // 0x4a64ec: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a64e8) {
            ctx->pc = 0x4A65D8u;
            goto label_4a65d8;
        }
    }
    ctx->pc = 0x4A64F0u;
    // 0x4a64f0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4a64f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4a64f4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4a64f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4a64f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A64F8u;
    {
        const bool branch_taken_0x4a64f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A64F8u;
        // 0x4a64fc: 0x2403dfff  addiu       $v1, $zero, -0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a64f8) {
            ctx->pc = 0x4A6534u;
            goto label_4a6534;
        }
    }
    ctx->pc = 0x4A6500u;
    // 0x4a6500: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4a6500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a6504: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4a6504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4a6508: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4a6508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4a650c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4a650cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4a6510: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4a6510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a6514: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x4a6514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6518: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4a6518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x4a651c: 0xc4610034  lwc1        $f1, 0x34($v1)
    ctx->pc = 0x4a651cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6520: 0xae0001b8  sw          $zero, 0x1B8($s0)
    ctx->pc = 0x4a6520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
    // 0x4a6524: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a6524u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a6528: 0xe60101b4  swc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4a6528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x4a652c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4a652cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x4a6530: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x4a6530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
label_4a6534:
    // 0x4a6534: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a6534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a6538: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4a6538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a653c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4a653cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a6540: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A6540u;
    {
        const bool branch_taken_0x4a6540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6540u;
        // 0x4a6544: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6540) {
            ctx->pc = 0x4A65D4u;
            goto label_4a65d4;
        }
    }
    ctx->pc = 0x4A6548u;
    // 0x4a6548: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a6548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a654c: 0x2442f460  addiu       $v0, $v0, -0xBA0
    ctx->pc = 0x4a654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
    // 0x4a6550: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a6550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6554: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a6554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a6558: 0x800008  jr          $a0
    ctx->pc = 0x4A6558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A6560u: goto label_4a6560;
            case 0x4A659Cu: goto label_4a659c;
            case 0x4A65BCu: goto label_4a65bc;
            case 0x4A65D4u: goto label_4a65d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6558u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A6560u;
label_4a6560:
    // 0x4a6560: 0x2604049c  addiu       $a0, $s0, 0x49C
    ctx->pc = 0x4a6560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    // 0x4a6564: 0x260504a8  addiu       $a1, $s0, 0x4A8
    ctx->pc = 0x4a6564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1192));
    // 0x4a6568: 0xc1e96e4  jal         func_7A5B90
    ctx->pc = 0x4A6568u;
    SET_GPR_U32(ctx, 31, 0x4A6570u);
    ctx->pc = 0x4A656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6568u;
    // 0x4a656c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B90u, 0x4A6568u, 0x4A6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6570u;
label_4a6570:
    // 0x4a6570: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4A6570u;
    SET_GPR_U32(ctx, 31, 0x4A6578u);
    ctx->pc = 0x4A6574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6570u;
    // 0x4a6574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4A6570u, 0x4A6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6578u;
label_4a6578:
    // 0x4a6578: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a6578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a657c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a657cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a6580: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A6580u;
    {
        const bool branch_taken_0x4a6580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a6580) {
            ctx->pc = 0x4A6584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6580u;
            // 0x4a6584: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A65D8u;
            goto label_4a65d8;
        }
    }
    ctx->pc = 0x4A6588u;
    // 0x4a6588: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a6588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a658c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A658Cu;
    {
        const bool branch_taken_0x4a658c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4a658c) {
            ctx->pc = 0x4A6590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A658Cu;
            // 0x4a6590: 0xae0001b8  sw          $zero, 0x1B8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A65D4u;
            goto label_4a65d4;
        }
    }
    ctx->pc = 0x4A6594u;
    // 0x4a6594: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A6594u;
    {
        const bool branch_taken_0x4a6594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6594u;
        // 0x4a6598: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6594) {
            ctx->pc = 0x4A65D8u;
            goto label_4a65d8;
        }
    }
    ctx->pc = 0x4A659Cu;
label_4a659c:
    // 0x4a659c: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x4a659cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x4a65a0: 0x2605040c  addiu       $a1, $s0, 0x40C
    ctx->pc = 0x4a65a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x4a65a4: 0xc1e96e4  jal         func_7A5B90
    ctx->pc = 0x4A65A4u;
    SET_GPR_U32(ctx, 31, 0x4A65ACu);
    ctx->pc = 0x4A65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A65A4u;
    // 0x4a65a8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B90u, 0x4A65A4u, 0x4A65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A65ACu;
label_4a65ac:
    // 0x4a65ac: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4A65ACu;
    SET_GPR_U32(ctx, 31, 0x4A65B4u);
    ctx->pc = 0x4A65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A65ACu;
    // 0x4a65b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4A65ACu, 0x4A65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A65B4u;
label_4a65b4:
    // 0x4a65b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A65B4u;
    {
        const bool branch_taken_0x4a65b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A65B4u;
        // 0x4a65b8: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a65b4) {
            ctx->pc = 0x4A65D8u;
            goto label_4a65d8;
        }
    }
    ctx->pc = 0x4A65BCu;
label_4a65bc:
    // 0x4a65bc: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x4a65bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x4a65c0: 0x2605040c  addiu       $a1, $s0, 0x40C
    ctx->pc = 0x4a65c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x4a65c4: 0xc1e96e4  jal         func_7A5B90
    ctx->pc = 0x4A65C4u;
    SET_GPR_U32(ctx, 31, 0x4A65CCu);
    ctx->pc = 0x4A65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A65C4u;
    // 0x4a65c8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B90u, 0x4A65C4u, 0x4A65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A65CCu;
label_4a65cc:
    // 0x4a65cc: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4A65CCu;
    SET_GPR_U32(ctx, 31, 0x4A65D4u);
    ctx->pc = 0x4A65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A65CCu;
    // 0x4a65d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4A65CCu, 0x4A65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A65D4u;
label_4a65d4:
    // 0x4a65d4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4a65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a65d8:
    // 0x4a65d8: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a65d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a65dc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x4a65dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a65e0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a65e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a65e4: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x4A65E4u;
    {
        const bool branch_taken_0x4a65e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A65E4u;
        // 0x4a65e8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a65e4) {
            ctx->pc = 0x4A64E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a64e0;
        }
    }
    ctx->pc = 0x4A65ECu;
label_4a65ec:
    // 0x4a65ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a65ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4a65f0:
    // 0x4a65f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a65f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a65f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a65f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a65f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a65f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a65fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a65fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6600: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6600u;
        // 0x4a6604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6608u;
}
