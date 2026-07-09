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

// Function: FUN_008136c8
// Address: 0x8136c8 - 0x813830
void FUN_008136c8_0x8136c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008136c8_0x8136c8");
#endif

    switch (ctx->pc) {
        case 0x813720u: goto label_813720;
        case 0x813730u: goto label_813730;
        case 0x813740u: goto label_813740;
        case 0x813754u: goto label_813754;
        case 0x813760u: goto label_813760;
        case 0x813768u: goto label_813768;
        case 0x81378cu: goto label_81378c;
        case 0x81379cu: goto label_81379c;
        case 0x8137a4u: goto label_8137a4;
        case 0x8137bcu: goto label_8137bc;
        case 0x8137d8u: goto label_8137d8;
        case 0x8137e8u: goto label_8137e8;
        default: break;
    }

    ctx->pc = 0x8136c8u;

    // 0x8136c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8136c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8136cc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x8136ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x8136d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x8136d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8136d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8136d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8136d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8136d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8136dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8136dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8136e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x8136e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x8136e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8136e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8136e8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8136e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8136ec: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x8136ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x8136f0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8136f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8136f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8136f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8136f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8136f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8136fc: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x8136FCu;
    {
        const bool branch_taken_0x8136fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8136FCu;
        // 0x813700: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8136fc) {
            ctx->pc = 0x813804u;
            goto label_813804;
        }
    }
    ctx->pc = 0x813704u;
    // 0x813704: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x813704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x813708: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x813708u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x81370c: 0x24561d60  addiu       $s6, $v0, 0x1D60
    ctx->pc = 0x81370cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 7520));
    // 0x813710: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x813710u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x813714: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x813714u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x813718: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x813718u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x81371c: 0x0  nop
    ctx->pc = 0x81371cu;
    // NOP
label_813720:
    // 0x813720: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x813720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x813724: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x813724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x813728: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x813728u;
    SET_GPR_U32(ctx, 31, 0x813730u);
    ctx->pc = 0x81372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813728u;
    // 0x81372c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x813728u, 0x813730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813730u;
label_813730:
    // 0x813730: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x813730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813734: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x813734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813738: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x813738u;
    SET_GPR_U32(ctx, 31, 0x813740u);
    ctx->pc = 0x81373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813738u;
    // 0x81373c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x813738u, 0x813740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813740u;
label_813740:
    // 0x813740: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x813740u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813744: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x813744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813748: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x813748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81374c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x81374Cu;
    SET_GPR_U32(ctx, 31, 0x813754u);
    ctx->pc = 0x813750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81374Cu;
    // 0x813750: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x81374Cu, 0x813754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813754u;
label_813754:
    // 0x813754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x813754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813758: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x813758u;
    SET_GPR_U32(ctx, 31, 0x813760u);
    ctx->pc = 0x81375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813758u;
    // 0x81375c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x813758u, 0x813760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813760u;
label_813760:
    // 0x813760: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x813760u;
    SET_GPR_U32(ctx, 31, 0x813768u);
    ctx->pc = 0x813764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813760u;
    // 0x813764: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x813760u, 0x813768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813768u;
label_813768:
    // 0x813768: 0x56200011  bnel        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x813768u;
    {
        const bool branch_taken_0x813768 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x813768) {
            ctx->pc = 0x81376Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813768u;
            // 0x81376c: 0xae140014  sw          $s4, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8137B0u;
            goto label_8137b0;
        }
    }
    ctx->pc = 0x813770u;
    // 0x813770: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x813770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x813774: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x813774u;
    {
        const bool branch_taken_0x813774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813774u;
        // 0x813778: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813774) {
            ctx->pc = 0x8137ACu;
            goto label_8137ac;
        }
    }
    ctx->pc = 0x81377Cu;
    // 0x81377c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x81377cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813780: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x813780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813784: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x813784u;
    SET_GPR_U32(ctx, 31, 0x81378Cu);
    ctx->pc = 0x813788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813784u;
    // 0x813788: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x813784u, 0x81378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81378Cu;
label_81378c:
    // 0x81378c: 0xae17000c  sw          $s7, 0xC($s0)
    ctx->pc = 0x81378cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 23));
    // 0x813790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x813790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813794: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x813794u;
    SET_GPR_U32(ctx, 31, 0x81379Cu);
    ctx->pc = 0x813798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813794u;
    // 0x813798: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x813794u, 0x81379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81379Cu;
label_81379c:
    // 0x81379c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x81379Cu;
    SET_GPR_U32(ctx, 31, 0x8137A4u);
    ctx->pc = 0x8137A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81379Cu;
    // 0x8137a0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x81379Cu, 0x8137A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8137A4u;
label_8137a4:
    // 0x8137a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8137A4u;
    {
        const bool branch_taken_0x8137a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8137a4) {
            ctx->pc = 0x8137B4u;
            goto label_8137b4;
        }
    }
    ctx->pc = 0x8137ACu;
label_8137ac:
    // 0x8137ac: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x8137acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
label_8137b0:
    // 0x8137b0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x8137b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_8137b4:
    // 0x8137b4: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x8137B4u;
    SET_GPR_U32(ctx, 31, 0x8137BCu);
    ctx->pc = 0x8137B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8137B4u;
    // 0x8137b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x8137B4u, 0x8137BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8137BCu;
label_8137bc:
    // 0x8137bc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x8137bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8137c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8137c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x8137c4: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x8137c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x8137c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8137C8u;
    {
        const bool branch_taken_0x8137c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8137c8) {
            ctx->pc = 0x8137E0u;
            goto label_8137e0;
        }
    }
    ctx->pc = 0x8137D0u;
    // 0x8137d0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x8137D0u;
    SET_GPR_U32(ctx, 31, 0x8137D8u);
    ctx->pc = 0x8137D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8137D0u;
    // 0x8137d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x8137D0u, 0x8137D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8137D8u;
label_8137d8:
    // 0x8137d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8137D8u;
    {
        const bool branch_taken_0x8137d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8137DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8137D8u;
        // 0x8137dc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8137d8) {
            ctx->pc = 0x8137ECu;
            goto label_8137ec;
        }
    }
    ctx->pc = 0x8137E0u;
label_8137e0:
    // 0x8137e0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8137E0u;
    SET_GPR_U32(ctx, 31, 0x8137E8u);
    ctx->pc = 0x8137E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8137E0u;
    // 0x8137e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8137E0u, 0x8137E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8137E8u;
label_8137e8:
    // 0x8137e8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8137e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8137ec:
    // 0x8137ec: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x8137ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x8137f0: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x8137f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x8137f4: 0x71880b  movn        $s1, $v1, $s1
    ctx->pc = 0x8137f4u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x8137f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8137f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8137fc: 0x1480ffc8  bnez        $a0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x8137FCu;
    {
        const bool branch_taken_0x8137fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x813800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8137FCu;
        // 0x813800: 0x42880b  movn        $s1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8137fc) {
            ctx->pc = 0x813720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813720;
        }
    }
    ctx->pc = 0x813804u;
label_813804:
    // 0x813804: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x813804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x813808: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x813808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x81380c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x81380cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813810: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x813810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x813814: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x813814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813818: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x813818u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81381c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x81381cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813820: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x813820u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x813824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813828: 0x3e00008  jr          $ra
    ctx->pc = 0x813828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813828u;
        // 0x81382c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813830u;
}
