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

// Function: sub_00472508
// Address: 0x472508 - 0x472698
void sub_00472508_0x472508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00472508_0x472508");
#endif

    switch (ctx->pc) {
        case 0x472584u: goto label_472584;
        case 0x4725c4u: goto label_4725c4;
        case 0x4725e0u: goto label_4725e0;
        case 0x472620u: goto label_472620;
        case 0x47263cu: goto label_47263c;
        case 0x47267cu: goto label_47267c;
        default: break;
    }

    ctx->pc = 0x472508u;

    // 0x472508: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x472508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x47250c: 0x3407b282  ori         $a3, $zero, 0xB282
    ctx->pc = 0x47250cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x472510: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x472510u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x472514: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x472514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x472518: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x472518u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x47251c: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x47251cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x472520: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x472520u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x472524: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x472524u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x472528: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x472528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x47252c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x47252cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x472530: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x472530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x472534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x472534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472538: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x472538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x47253c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x47253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x472540: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x472540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x472544: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x472544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x472548: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x472548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x47254c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x47254cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x472550: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x472550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472554: 0xffa70008  sd          $a3, 0x8($sp)
    ctx->pc = 0x472554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 7));
    // 0x472558: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47255c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x47255cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x472560: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x472560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x472564: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x472564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472568: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x472568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47256c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x47256cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x472570: 0x24a56780  addiu       $a1, $a1, 0x6780
    ctx->pc = 0x472570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26496));
    // 0x472574: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x472574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x472578: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x472578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47257c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47257Cu;
    SET_GPR_U32(ctx, 31, 0x472584u);
    ctx->pc = 0x472580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47257Cu;
    // 0x472580: 0xa7a00040  sh          $zero, 0x40($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47257Cu, 0x472584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472584u;
label_472584:
    // 0x472584: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x472584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472588: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x472588u;
    {
        const bool branch_taken_0x472588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472588u;
        // 0x47258c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472588) {
            ctx->pc = 0x4725A8u;
            goto label_4725a8;
        }
    }
    ctx->pc = 0x472590u;
    // 0x472590: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472590u;
    {
        const bool branch_taken_0x472590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x472594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472590u;
        // 0x472594: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472590) {
            ctx->pc = 0x4725A8u;
            goto label_4725a8;
        }
    }
    ctx->pc = 0x472598u;
    // 0x472598: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x472598u;
    {
        const bool branch_taken_0x472598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472598u;
        // 0x47259c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472598) {
            ctx->pc = 0x4725A8u;
            goto label_4725a8;
        }
    }
    ctx->pc = 0x4725A0u;
    // 0x4725a0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4725A0u;
    {
        const bool branch_taken_0x4725a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4725A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725A0u;
        // 0x4725a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725a0) {
            ctx->pc = 0x4725ACu;
            goto label_4725ac;
        }
    }
    ctx->pc = 0x4725A8u;
label_4725a8:
    // 0x4725a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4725a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4725ac:
    // 0x4725ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4725ACu;
    {
        const bool branch_taken_0x4725ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4725B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725ACu;
        // 0x4725b0: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725ac) {
            ctx->pc = 0x4725C4u;
            goto label_4725c4;
        }
    }
    ctx->pc = 0x4725B4u;
    // 0x4725b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4725B4u;
    {
        const bool branch_taken_0x4725b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4725B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725B4u;
        // 0x4725b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725b4) {
            ctx->pc = 0x4725C4u;
            goto label_4725c4;
        }
    }
    ctx->pc = 0x4725BCu;
    // 0x4725bc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4725BCu;
    SET_GPR_U32(ctx, 31, 0x4725C4u);
    ctx->pc = 0x4725C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4725BCu;
    // 0x4725c0: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4725BCu, 0x4725C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4725C4u;
label_4725c4:
    // 0x4725c4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4725c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4725c8: 0xa7a00040  sh          $zero, 0x40($sp)
    ctx->pc = 0x4725c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x4725cc: 0x24a56820  addiu       $a1, $a1, 0x6820
    ctx->pc = 0x4725ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26656));
    // 0x4725d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4725d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4725d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4725d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4725d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4725D8u;
    SET_GPR_U32(ctx, 31, 0x4725E0u);
    ctx->pc = 0x4725DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4725D8u;
    // 0x4725dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4725D8u, 0x4725E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4725E0u;
label_4725e0:
    // 0x4725e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4725e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4725e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4725E4u;
    {
        const bool branch_taken_0x4725e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4725E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725E4u;
        // 0x4725e8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725e4) {
            ctx->pc = 0x472604u;
            goto label_472604;
        }
    }
    ctx->pc = 0x4725ECu;
    // 0x4725ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4725ECu;
    {
        const bool branch_taken_0x4725ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4725F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725ECu;
        // 0x4725f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725ec) {
            ctx->pc = 0x472604u;
            goto label_472604;
        }
    }
    ctx->pc = 0x4725F4u;
    // 0x4725f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4725F4u;
    {
        const bool branch_taken_0x4725f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4725F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725F4u;
        // 0x4725f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725f4) {
            ctx->pc = 0x472604u;
            goto label_472604;
        }
    }
    ctx->pc = 0x4725FCu;
    // 0x4725fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4725FCu;
    {
        const bool branch_taken_0x4725fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x472600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4725FCu;
        // 0x472600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4725fc) {
            ctx->pc = 0x472608u;
            goto label_472608;
        }
    }
    ctx->pc = 0x472604u;
label_472604:
    // 0x472604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_472608:
    // 0x472608: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472608u;
    {
        const bool branch_taken_0x472608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472608u;
        // 0x47260c: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472608) {
            ctx->pc = 0x472620u;
            goto label_472620;
        }
    }
    ctx->pc = 0x472610u;
    // 0x472610: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x472610u;
    {
        const bool branch_taken_0x472610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472610u;
        // 0x472614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472610) {
            ctx->pc = 0x472620u;
            goto label_472620;
        }
    }
    ctx->pc = 0x472618u;
    // 0x472618: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472618u;
    SET_GPR_U32(ctx, 31, 0x472620u);
    ctx->pc = 0x47261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472618u;
    // 0x47261c: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472618u, 0x472620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472620u;
label_472620:
    // 0x472620: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x472624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472628: 0x24a568c0  addiu       $a1, $a1, 0x68C0
    ctx->pc = 0x472628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26816));
    // 0x47262c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x47262cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472630: 0xa7a00040  sh          $zero, 0x40($sp)
    ctx->pc = 0x472630u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x472634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472634u;
    SET_GPR_U32(ctx, 31, 0x47263Cu);
    ctx->pc = 0x472638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472634u;
    // 0x472638: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472634u, 0x47263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47263Cu;
label_47263c:
    // 0x47263c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47263cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472640: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x472640u;
    {
        const bool branch_taken_0x472640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x472644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472640u;
        // 0x472644: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472640) {
            ctx->pc = 0x472660u;
            goto label_472660;
        }
    }
    ctx->pc = 0x472648u;
    // 0x472648: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472648u;
    {
        const bool branch_taken_0x472648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472648u;
        // 0x47264c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472648) {
            ctx->pc = 0x472660u;
            goto label_472660;
        }
    }
    ctx->pc = 0x472650u;
    // 0x472650: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x472650u;
    {
        const bool branch_taken_0x472650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x472654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472650u;
        // 0x472654: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472650) {
            ctx->pc = 0x472660u;
            goto label_472660;
        }
    }
    ctx->pc = 0x472658u;
    // 0x472658: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x472658u;
    {
        const bool branch_taken_0x472658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472658u;
        // 0x47265c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472658) {
            ctx->pc = 0x472664u;
            goto label_472664;
        }
    }
    ctx->pc = 0x472660u;
label_472660:
    // 0x472660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_472664:
    // 0x472664: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472664u;
    {
        const bool branch_taken_0x472664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472664u;
        // 0x472668: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472664) {
            ctx->pc = 0x47267Cu;
            goto label_47267c;
        }
    }
    ctx->pc = 0x47266Cu;
    // 0x47266c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47266Cu;
    {
        const bool branch_taken_0x47266c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47266Cu;
        // 0x472670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47266c) {
            ctx->pc = 0x47267Cu;
            goto label_47267c;
        }
    }
    ctx->pc = 0x472674u;
    // 0x472674: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472674u;
    SET_GPR_U32(ctx, 31, 0x47267Cu);
    ctx->pc = 0x472678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472674u;
    // 0x472678: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472674u, 0x47267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47267Cu;
label_47267c:
    // 0x47267c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x47267cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x472680: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x472680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x472684: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x472684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x472688: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x472688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47268c: 0x3e00008  jr          $ra
    ctx->pc = 0x47268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x472690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47268Cu;
        // 0x472690: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472694u;
    // 0x472694: 0x0  nop
    ctx->pc = 0x472694u;
    // NOP
}
