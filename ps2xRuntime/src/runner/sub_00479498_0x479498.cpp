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

// Function: sub_00479498
// Address: 0x479498 - 0x479800
void sub_00479498_0x479498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479498_0x479498");
#endif

    switch (ctx->pc) {
        case 0x4794c4u: goto label_4794c4;
        case 0x479500u: goto label_479500;
        case 0x479530u: goto label_479530;
        case 0x47954cu: goto label_47954c;
        case 0x47956cu: goto label_47956c;
        case 0x479580u: goto label_479580;
        case 0x479590u: goto label_479590;
        case 0x4795bcu: goto label_4795bc;
        case 0x4795d4u: goto label_4795d4;
        case 0x4795fcu: goto label_4795fc;
        case 0x479604u: goto label_479604;
        case 0x479614u: goto label_479614;
        case 0x47961cu: goto label_47961c;
        case 0x479644u: goto label_479644;
        case 0x479654u: goto label_479654;
        case 0x479678u: goto label_479678;
        case 0x479688u: goto label_479688;
        case 0x479698u: goto label_479698;
        case 0x4797b8u: goto label_4797b8;
        case 0x4797ccu: goto label_4797cc;
        case 0x4797e0u: goto label_4797e0;
        default: break;
    }

    ctx->pc = 0x479498u;

    // 0x479498: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x479498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47949c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4794a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4794a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4794a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4794a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4794a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4794a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4794ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4794acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4794b0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4794b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4794b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4794b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4794b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4794b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4794bc: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x4794BCu;
    SET_GPR_U32(ctx, 31, 0x4794C4u);
    ctx->pc = 0x4794C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4794BCu;
    // 0x4794c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x4794BCu, 0x4794C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4794C4u;
label_4794c4:
    // 0x4794c4: 0x144000be  bnez        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x4794C4u;
    {
        const bool branch_taken_0x4794c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4794C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4794C4u;
        // 0x4794c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4794c4) {
            ctx->pc = 0x4797C0u;
            goto label_4797c0;
        }
    }
    ctx->pc = 0x4794CCu;
    // 0x4794cc: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x4794ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x4794d0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4794d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4794d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4794d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4794d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4794d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4794dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4794DCu;
    {
        const bool branch_taken_0x4794dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4794E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4794DCu;
        // 0x4794e0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4794dc) {
            ctx->pc = 0x479508u;
            goto label_479508;
        }
    }
    ctx->pc = 0x4794E4u;
    // 0x4794e4: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4794E4u;
    {
        const bool branch_taken_0x4794e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4794E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4794E4u;
        // 0x4794e8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4794e4) {
            ctx->pc = 0x47950Cu;
            goto label_47950c;
        }
    }
    ctx->pc = 0x4794ECu;
    // 0x4794ec: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x4794ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x4794f0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x4794f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4794f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4794f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4794f8: 0xc11f0b4  jal         func_47C2D0
    ctx->pc = 0x4794F8u;
    SET_GPR_U32(ctx, 31, 0x479500u);
    ctx->pc = 0x4794FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4794F8u;
    // 0x4794fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C2D0u, 0x4794F8u, 0x479500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479500u;
label_479500:
    // 0x479500: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x479500u;
    {
        const bool branch_taken_0x479500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479500u;
        // 0x479504: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479500) {
            ctx->pc = 0x4795B0u;
            goto label_4795b0;
        }
    }
    ctx->pc = 0x479508u;
label_479508:
    // 0x479508: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x479508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_47950c:
    // 0x47950c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x47950cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x479510: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x479510u;
    {
        const bool branch_taken_0x479510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479510u;
        // 0x479514: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479510) {
            ctx->pc = 0x4797B0u;
            goto label_4797b0;
        }
    }
    ctx->pc = 0x479518u;
    // 0x479518: 0x564200a1  bnel        $s2, $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x479518u;
    {
        const bool branch_taken_0x479518 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x479518) {
            ctx->pc = 0x47951Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479518u;
            // 0x47951c: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4797A0u;
            goto label_4797a0;
        }
    }
    ctx->pc = 0x479520u;
    // 0x479520: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x479520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x479524: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x479524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479528: 0xc1d3bf6  jal         func_74EFD8
    ctx->pc = 0x479528u;
    SET_GPR_U32(ctx, 31, 0x479530u);
    ctx->pc = 0x47952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479528u;
    // 0x47952c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFD8u, 0x479528u, 0x479530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479530u;
label_479530:
    // 0x479530: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x479530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x479534: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x479534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x479538: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x479538u;
    {
        const bool branch_taken_0x479538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479538u;
        // 0x47953c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479538) {
            ctx->pc = 0x479554u;
            goto label_479554;
        }
    }
    ctx->pc = 0x479540u;
    // 0x479540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x479540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479544: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x479544u;
    SET_GPR_U32(ctx, 31, 0x47954Cu);
    ctx->pc = 0x479548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479544u;
    // 0x479548: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x479544u, 0x47954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47954Cu;
label_47954c:
    // 0x47954c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x47954Cu;
    {
        const bool branch_taken_0x47954c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47954Cu;
        // 0x479550: 0x2623ffc4  addiu       $v1, $s1, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47954c) {
            ctx->pc = 0x4796D8u;
            goto label_4796d8;
        }
    }
    ctx->pc = 0x479554u;
label_479554:
    // 0x479554: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x479554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x479558: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x479558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x47955c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x47955Cu;
    {
        const bool branch_taken_0x47955c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47955c) {
            ctx->pc = 0x479560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47955Cu;
            // 0x479560: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4795DCu;
            goto label_4795dc;
        }
    }
    ctx->pc = 0x479564u;
    // 0x479564: 0xc1204a2  jal         func_481288
    ctx->pc = 0x479564u;
    SET_GPR_U32(ctx, 31, 0x47956Cu);
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x479564u, 0x47956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47956Cu;
label_47956c:
    // 0x47956c: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x47956Cu;
    {
        const bool branch_taken_0x47956c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47956c) {
            ctx->pc = 0x479570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47956Cu;
            // 0x479570: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4795DCu;
            goto label_4795dc;
        }
    }
    ctx->pc = 0x479574u;
    // 0x479574: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x479574u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x479578: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x479578u;
    SET_GPR_U32(ctx, 31, 0x479580u);
    ctx->pc = 0x47957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479578u;
    // 0x47957c: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x479578u, 0x479580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479580u;
label_479580:
    // 0x479580: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x479580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479584: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x479584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479588: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x479588u;
    SET_GPR_U32(ctx, 31, 0x479590u);
    ctx->pc = 0x47958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479588u;
    // 0x47958c: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x479588u, 0x479590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479590u;
label_479590:
    // 0x479590: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x479590u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479594: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x479594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x479598: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479598u;
    {
        const bool branch_taken_0x479598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479598u;
        // 0x47959c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479598) {
            ctx->pc = 0x4795B0u;
            goto label_4795b0;
        }
    }
    ctx->pc = 0x4795A0u;
    // 0x4795a0: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x4795a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4795a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4795a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4795a8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4795A8u;
    {
        const bool branch_taken_0x4795a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4795ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4795A8u;
        // 0x4795ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4795a8) {
            ctx->pc = 0x4795C4u;
            goto label_4795c4;
        }
    }
    ctx->pc = 0x4795B0u;
label_4795b0:
    // 0x4795b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4795b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4795b4: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x4795B4u;
    SET_GPR_U32(ctx, 31, 0x4795BCu);
    ctx->pc = 0x4795B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4795B4u;
    // 0x4795b8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x4795B4u, 0x4795BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4795BCu;
label_4795bc:
    // 0x4795bc: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x4795BCu;
    {
        const bool branch_taken_0x4795bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4795C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4795BCu;
        // 0x4795c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4795bc) {
            ctx->pc = 0x4797E4u;
            goto label_4797e4;
        }
    }
    ctx->pc = 0x4795C4u;
label_4795c4:
    // 0x4795c4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x4795c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4795c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4795c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4795cc: 0xc1204a6  jal         func_481298
    ctx->pc = 0x4795CCu;
    SET_GPR_U32(ctx, 31, 0x4795D4u);
    ctx->pc = 0x4795D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4795CCu;
    // 0x4795d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x481298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481298u, 0x4795CCu, 0x4795D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4795D4u;
label_4795d4:
    // 0x4795d4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4795D4u;
    {
        const bool branch_taken_0x4795d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4795D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4795D4u;
        // 0x4795d8: 0x2623ffc4  addiu       $v1, $s1, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4795d4) {
            ctx->pc = 0x4796D8u;
            goto label_4796d8;
        }
    }
    ctx->pc = 0x4795DCu;
label_4795dc:
    // 0x4795dc: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4795dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4795e0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4795E0u;
    {
        const bool branch_taken_0x4795e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4795E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4795E0u;
        // 0x4795e4: 0x2623ffc4  addiu       $v1, $s1, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4795e0) {
            ctx->pc = 0x4796D8u;
            goto label_4796d8;
        }
    }
    ctx->pc = 0x4795E8u;
    // 0x4795e8: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x4795e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x4795ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4795ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4795f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4795f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4795f4: 0xc11f072  jal         func_47C1C8
    ctx->pc = 0x4795F4u;
    SET_GPR_U32(ctx, 31, 0x4795FCu);
    ctx->pc = 0x4795F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4795F4u;
    // 0x4795f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C1C8u, 0x4795F4u, 0x4795FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4795FCu;
label_4795fc:
    // 0x4795fc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4795FCu;
    SET_GPR_U32(ctx, 31, 0x479604u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4795FCu, 0x479604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479604u;
label_479604:
    // 0x479604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x479604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479608: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x479608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x47960c: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x47960Cu;
    SET_GPR_U32(ctx, 31, 0x479614u);
    ctx->pc = 0x479610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47960Cu;
    // 0x479610: 0x37a60006  ori         $a2, $sp, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x47960Cu, 0x479614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479614u;
label_479614:
    // 0x479614: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x479614u;
    SET_GPR_U32(ctx, 31, 0x47961Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x479614u, 0x47961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47961Cu;
label_47961c:
    // 0x47961c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47961Cu;
    {
        const bool branch_taken_0x47961c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47961Cu;
        // 0x479620: 0x97a30004  lhu         $v1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47961c) {
            ctx->pc = 0x47965Cu;
            goto label_47965c;
        }
    }
    ctx->pc = 0x479624u;
    // 0x479624: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x479624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x479628: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479628u;
    {
        const bool branch_taken_0x479628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479628u;
        // 0x47962c: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479628) {
            ctx->pc = 0x47963Cu;
            goto label_47963c;
        }
    }
    ctx->pc = 0x479630u;
    // 0x479630: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x479630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x479634: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x479634u;
    {
        const bool branch_taken_0x479634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x479638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479634u;
        // 0x479638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479634) {
            ctx->pc = 0x47968Cu;
            goto label_47968c;
        }
    }
    ctx->pc = 0x47963Cu;
label_47963c:
    // 0x47963c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47963Cu;
    SET_GPR_U32(ctx, 31, 0x479644u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47963Cu, 0x479644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479644u;
label_479644:
    // 0x479644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x479644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479648: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x479648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x47964c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x47964Cu;
    SET_GPR_U32(ctx, 31, 0x479654u);
    ctx->pc = 0x479650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47964Cu;
    // 0x479650: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x47964Cu, 0x479654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479654u;
label_479654:
    // 0x479654: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x479654u;
    {
        const bool branch_taken_0x479654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479654u;
        // 0x479658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479654) {
            ctx->pc = 0x47968Cu;
            goto label_47968c;
        }
    }
    ctx->pc = 0x47965Cu;
label_47965c:
    // 0x47965c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x47965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x479660: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x479660u;
    {
        const bool branch_taken_0x479660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x479664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479660u;
        // 0x479664: 0x97a20006  lhu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479660) {
            ctx->pc = 0x479670u;
            goto label_479670;
        }
    }
    ctx->pc = 0x479668u;
    // 0x479668: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x479668u;
    {
        const bool branch_taken_0x479668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479668u;
        // 0x47966c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479668) {
            ctx->pc = 0x47968Cu;
            goto label_47968c;
        }
    }
    ctx->pc = 0x479670u;
label_479670:
    // 0x479670: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x479670u;
    SET_GPR_U32(ctx, 31, 0x479678u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x479670u, 0x479678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479678u;
label_479678:
    // 0x479678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x479678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47967c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x47967cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x479680: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x479680u;
    SET_GPR_U32(ctx, 31, 0x479688u);
    ctx->pc = 0x479684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479680u;
    // 0x479684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x479680u, 0x479688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479688u;
label_479688:
    // 0x479688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x479688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_47968c:
    // 0x47968c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x47968cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479690: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x479690u;
    SET_GPR_U32(ctx, 31, 0x479698u);
    ctx->pc = 0x479694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479690u;
    // 0x479694: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x479690u, 0x479698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479698u;
label_479698:
    // 0x479698: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x479698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x47969c: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47969Cu;
    {
        const bool branch_taken_0x47969c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4796A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47969Cu;
        // 0x4796a0: 0x2623ffc4  addiu       $v1, $s1, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47969c) {
            ctx->pc = 0x4796D8u;
            goto label_4796d8;
        }
    }
    ctx->pc = 0x4796A4u;
    // 0x4796a4: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x4796a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x4796a8: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4796a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4796ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4796ACu;
    {
        const bool branch_taken_0x4796ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4796B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4796ACu;
        // 0x4796b0: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4796ac) {
            ctx->pc = 0x4796C4u;
            goto label_4796c4;
        }
    }
    ctx->pc = 0x4796B4u;
    // 0x4796b4: 0xae001c3c  sw          $zero, 0x1C3C($s0)
    ctx->pc = 0x4796b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7228), GPR_U32(ctx, 0));
    // 0x4796b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4796b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4796bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4796BCu;
    {
        const bool branch_taken_0x4796bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4796C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4796BCu;
        // 0x4796c0: 0xae021c48  sw          $v0, 0x1C48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4796bc) {
            ctx->pc = 0x4796D4u;
            goto label_4796d4;
        }
    }
    ctx->pc = 0x4796C4u;
label_4796c4:
    // 0x4796c4: 0x34621000  ori         $v0, $v1, 0x1000
    ctx->pc = 0x4796c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x4796c8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x4796c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4796cc: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x4796ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
    // 0x4796d0: 0xae031c3c  sw          $v1, 0x1C3C($s0)
    ctx->pc = 0x4796d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7228), GPR_U32(ctx, 3));
label_4796d4:
    // 0x4796d4: 0x2623ffc4  addiu       $v1, $s1, -0x3C
    ctx->pc = 0x4796d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
label_4796d8:
    // 0x4796d8: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x4796d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x4796dc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4796DCu;
    {
        const bool branch_taken_0x4796dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4796E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4796DCu;
        // 0x4796e0: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4796dc) {
            ctx->pc = 0x47979Cu;
            goto label_47979c;
        }
    }
    ctx->pc = 0x4796E4u;
    // 0x4796e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4796e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4796e8: 0x244279b0  addiu       $v0, $v0, 0x79B0
    ctx->pc = 0x4796e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31152));
    // 0x4796ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4796ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4796f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4796f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4796f4: 0x800008  jr          $a0
    ctx->pc = 0x4796F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4796FCu: goto label_4796fc;
            case 0x479720u: goto label_479720;
            case 0x479744u: goto label_479744;
            case 0x479774u: goto label_479774;
            case 0x47979Cu: goto label_47979c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4796F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4796FCu;
label_4796fc:
    // 0x4796fc: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x4796fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x479700: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x479700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x479704: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x479704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x479708: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x479708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x47970c: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x47970cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x479710: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x479710u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x479714: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x479714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x479718: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x479718u;
    {
        const bool branch_taken_0x479718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479718u;
        // 0x47971c: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x479718) {
            ctx->pc = 0x479760u;
            goto label_479760;
        }
    }
    ctx->pc = 0x479720u;
label_479720:
    // 0x479720: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x479720u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x479724: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x479724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x479728: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x479728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47972c: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x47972cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x479730: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x479730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x479734: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x479734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x479738: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x479738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47973c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47973Cu;
    {
        const bool branch_taken_0x47973c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47973Cu;
        // 0x479740: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47973c) {
            ctx->pc = 0x479760u;
            goto label_479760;
        }
    }
    ctx->pc = 0x479744u;
label_479744:
    // 0x479744: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x479744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x479748: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x479748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x47974c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x47974cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x479750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x479750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x479754: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x479754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x479758: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x479758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47975c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x47975cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_479760:
    // 0x479760: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x479760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
    // 0x479764: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x479764u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x479768: 0xe6011c3c  swc1        $f1, 0x1C3C($s0)
    ctx->pc = 0x479768u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 7228), bits); }
    // 0x47976c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47976Cu;
    {
        const bool branch_taken_0x47976c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47976Cu;
        // 0x479770: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47976c) {
            ctx->pc = 0x4797A0u;
            goto label_4797a0;
        }
    }
    ctx->pc = 0x479774u;
label_479774:
    // 0x479774: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x479774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x479778: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x479778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47977c: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x47977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x479780: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x479780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x479784: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x479784u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x479788: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x479788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47978c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x47978cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x479790: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x479790u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x479794: 0xe6011c3c  swc1        $f1, 0x1C3C($s0)
    ctx->pc = 0x479794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 7228), bits); }
    // 0x479798: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x479798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
label_47979c:
    // 0x47979c: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x47979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_4797a0:
    // 0x4797a0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x4797a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x4797a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4797a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4797a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4797A8u;
    {
        const bool branch_taken_0x4797a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4797ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4797A8u;
        // 0x4797ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4797a8) {
            ctx->pc = 0x4797E4u;
            goto label_4797e4;
        }
    }
    ctx->pc = 0x4797B0u;
label_4797b0:
    // 0x4797b0: 0xc157d56  jal         func_55F558
    ctx->pc = 0x4797B0u;
    SET_GPR_U32(ctx, 31, 0x4797B8u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x4797B0u, 0x4797B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4797B8u;
label_4797b8:
    // 0x4797b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4797B8u;
    {
        const bool branch_taken_0x4797b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4797BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4797B8u;
        // 0x4797bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4797b8) {
            ctx->pc = 0x4797D4u;
            goto label_4797d4;
        }
    }
    ctx->pc = 0x4797C0u;
label_4797c0:
    // 0x4797c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4797c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4797c4: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x4797C4u;
    SET_GPR_U32(ctx, 31, 0x4797CCu);
    ctx->pc = 0x4797C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4797C4u;
    // 0x4797c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x4797C4u, 0x4797CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4797CCu;
label_4797cc:
    // 0x4797cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4797CCu;
    {
        const bool branch_taken_0x4797cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4797D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4797CCu;
        // 0x4797d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4797cc) {
            ctx->pc = 0x4797E4u;
            goto label_4797e4;
        }
    }
    ctx->pc = 0x4797D4u;
label_4797d4:
    // 0x4797d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4797d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4797d8: 0xc158126  jal         func_560498
    ctx->pc = 0x4797D8u;
    SET_GPR_U32(ctx, 31, 0x4797E0u);
    ctx->pc = 0x4797DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4797D8u;
    // 0x4797dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x560498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x560498u, 0x4797D8u, 0x4797E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4797E0u;
label_4797e0:
    // 0x4797e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4797e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4797e4:
    // 0x4797e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4797e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4797e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4797e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4797ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4797ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4797f0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4797f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4797f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4797F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4797F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4797F4u;
        // 0x4797f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4797F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4797FCu;
    // 0x4797fc: 0x0  nop
    ctx->pc = 0x4797fcu;
    // NOP
}
