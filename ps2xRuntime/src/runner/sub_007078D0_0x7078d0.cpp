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

// Function: sub_007078D0
// Address: 0x7078d0 - 0x707a98
void sub_007078D0_0x7078d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007078D0_0x7078d0");
#endif

    switch (ctx->pc) {
        case 0x7078f0u: goto label_7078f0;
        case 0x7078f8u: goto label_7078f8;
        case 0x707900u: goto label_707900;
        case 0x70790cu: goto label_70790c;
        case 0x707920u: goto label_707920;
        case 0x707940u: goto label_707940;
        case 0x707948u: goto label_707948;
        case 0x707950u: goto label_707950;
        case 0x707988u: goto label_707988;
        case 0x707990u: goto label_707990;
        case 0x7079a8u: goto label_7079a8;
        case 0x7079b0u: goto label_7079b0;
        case 0x7079c4u: goto label_7079c4;
        case 0x7079e0u: goto label_7079e0;
        case 0x707a0cu: goto label_707a0c;
        case 0x707a24u: goto label_707a24;
        case 0x707a30u: goto label_707a30;
        case 0x707a38u: goto label_707a38;
        case 0x707a40u: goto label_707a40;
        case 0x707a48u: goto label_707a48;
        case 0x707a68u: goto label_707a68;
        case 0x707a70u: goto label_707a70;
        case 0x707a78u: goto label_707a78;
        default: break;
    }

    ctx->pc = 0x7078d0u;

    // 0x7078d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7078d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7078d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7078d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7078d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7078d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7078dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7078dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7078e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7078e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7078e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x7078e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x7078e8: 0xc1c1a56  jal         func_706958
    ctx->pc = 0x7078E8u;
    SET_GPR_U32(ctx, 31, 0x7078F0u);
    ctx->pc = 0x7078ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7078E8u;
    // 0x7078ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706958u, 0x7078E8u, 0x7078F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7078F0u;
label_7078f0:
    // 0x7078f0: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x7078F0u;
    SET_GPR_U32(ctx, 31, 0x7078F8u);
    ctx->pc = 0x7078F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7078F0u;
    // 0x7078f4: 0x8f84c8e4  lw          $a0, -0x371C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x7078F0u, 0x7078F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7078F8u;
label_7078f8:
    // 0x7078f8: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x7078F8u;
    SET_GPR_U32(ctx, 31, 0x707900u);
    ctx->pc = 0x7078FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7078F8u;
    // 0x7078fc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x7078F8u, 0x707900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707900u;
label_707900:
    // 0x707900: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x707900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x707904: 0xc1c1e24  jal         func_707890
    ctx->pc = 0x707904u;
    SET_GPR_U32(ctx, 31, 0x70790Cu);
    ctx->pc = 0x707908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707904u;
    // 0x707908: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707890u, 0x707904u, 0x70790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70790Cu;
label_70790c:
    // 0x70790c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x70790cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707910: 0x4820005  bltzl       $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x707910u;
    {
        const bool branch_taken_0x707910 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x707910) {
            ctx->pc = 0x707914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707910u;
            // 0x707914: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x707928u;
            goto label_707928;
        }
    }
    ctx->pc = 0x707918u;
    // 0x707918: 0xc1d271a  jal         func_749C68
    ctx->pc = 0x707918u;
    SET_GPR_U32(ctx, 31, 0x707920u);
    ctx->pc = 0x749C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C68u, 0x707918u, 0x707920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707920u;
label_707920:
    // 0x707920: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x707920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x707924: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x707924u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_707928:
    // 0x707928: 0x1220004d  beqz        $s1, . + 4 + (0x4D << 2)
    ctx->pc = 0x707928u;
    {
        const bool branch_taken_0x707928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707928u;
        // 0x70792c: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707928) {
            ctx->pc = 0x707A60u;
            goto label_707a60;
        }
    }
    ctx->pc = 0x707930u;
    // 0x707930: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x707930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x707934: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x707934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x707938: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x707938u;
    SET_GPR_U32(ctx, 31, 0x707940u);
    ctx->pc = 0x70793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707938u;
    // 0x70793c: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x707938u, 0x707940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707940u;
label_707940:
    // 0x707940: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x707940u;
    SET_GPR_U32(ctx, 31, 0x707948u);
    ctx->pc = 0x707944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707940u;
    // 0x707944: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x707940u, 0x707948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707948u;
label_707948:
    // 0x707948: 0xc1c1e24  jal         func_707890
    ctx->pc = 0x707948u;
    SET_GPR_U32(ctx, 31, 0x707950u);
    ctx->pc = 0x70794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707948u;
    // 0x70794c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707890u, 0x707948u, 0x707950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707950u;
label_707950:
    // 0x707950: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x707950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707954: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x707954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x707958: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x707958u;
    {
        const bool branch_taken_0x707958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707958u;
        // 0x70795c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707958) {
            ctx->pc = 0x707974u;
            goto label_707974;
        }
    }
    ctx->pc = 0x707960u;
    // 0x707960: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x707960u;
    {
        const bool branch_taken_0x707960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707960) {
            ctx->pc = 0x707964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707960u;
            // 0x707964: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x707978u;
            goto label_707978;
        }
    }
    ctx->pc = 0x707968u;
    // 0x707968: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x707968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x70796c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x70796Cu;
    {
        const bool branch_taken_0x70796c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70796c) {
            ctx->pc = 0x707978u;
            goto label_707978;
        }
    }
    ctx->pc = 0x707974u;
label_707974:
    // 0x707974: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x707974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_707978:
    // 0x707978: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x707978u;
    {
        const bool branch_taken_0x707978 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x707978) {
            ctx->pc = 0x707A60u;
            goto label_707a60;
        }
    }
    ctx->pc = 0x707980u;
    // 0x707980: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x707980u;
    SET_GPR_U32(ctx, 31, 0x707988u);
    ctx->pc = 0x707984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707980u;
    // 0x707984: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x707980u, 0x707988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707988u;
label_707988:
    // 0x707988: 0xc1c1e24  jal         func_707890
    ctx->pc = 0x707988u;
    SET_GPR_U32(ctx, 31, 0x707990u);
    ctx->pc = 0x70798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707988u;
    // 0x70798c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707890u, 0x707988u, 0x707990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707990u;
label_707990:
    // 0x707990: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x707990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707994: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x707994u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x707998: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x707998u;
    {
        const bool branch_taken_0x707998 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x707998) {
            ctx->pc = 0x707A60u;
            goto label_707a60;
        }
    }
    ctx->pc = 0x7079A0u;
    // 0x7079a0: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x7079A0u;
    SET_GPR_U32(ctx, 31, 0x7079A8u);
    ctx->pc = 0x7079A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7079A0u;
    // 0x7079a4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x7079A0u, 0x7079A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7079A8u;
label_7079a8:
    // 0x7079a8: 0xc1c1e24  jal         func_707890
    ctx->pc = 0x7079A8u;
    SET_GPR_U32(ctx, 31, 0x7079B0u);
    ctx->pc = 0x7079ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7079A8u;
    // 0x7079ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707890u, 0x7079A8u, 0x7079B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7079B0u;
label_7079b0:
    // 0x7079b0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x7079b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7079b4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7079B4u;
    {
        const bool branch_taken_0x7079b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7079B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7079B4u;
        // 0x7079b8: 0x8f84c8e8  lw          $a0, -0x3718($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7079b4) {
            ctx->pc = 0x7079CCu;
            goto label_7079cc;
        }
    }
    ctx->pc = 0x7079BCu;
    // 0x7079bc: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x7079BCu;
    SET_GPR_U32(ctx, 31, 0x7079C4u);
    ctx->pc = 0x7079C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7079BCu;
    // 0x7079c0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x7079BCu, 0x7079C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7079C4u;
label_7079c4:
    // 0x7079c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7079C4u;
    {
        const bool branch_taken_0x7079c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7079C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7079C4u;
        // 0x7079c8: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7079c4) {
            ctx->pc = 0x7079D0u;
            goto label_7079d0;
        }
    }
    ctx->pc = 0x7079CCu;
label_7079cc:
    // 0x7079cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7079ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7079d0:
    // 0x7079d0: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x7079D0u;
    {
        const bool branch_taken_0x7079d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7079d0) {
            ctx->pc = 0x707A60u;
            goto label_707a60;
        }
    }
    ctx->pc = 0x7079D8u;
    // 0x7079d8: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x7079D8u;
    SET_GPR_U32(ctx, 31, 0x7079E0u);
    ctx->pc = 0x7079DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7079D8u;
    // 0x7079dc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x7079D8u, 0x7079E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7079E0u;
label_7079e0:
    // 0x7079e0: 0x8f83c8e8  lw          $v1, -0x3718($gp)
    ctx->pc = 0x7079e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953192)));
    // 0x7079e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7079e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7079e8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7079E8u;
    {
        const bool branch_taken_0x7079e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7079ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7079E8u;
        // 0x7079ec: 0x8784c8e8  lh          $a0, -0x3718($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7079e8) {
            ctx->pc = 0x707A5Cu;
            goto label_707a5c;
        }
    }
    ctx->pc = 0x7079F0u;
    // 0x7079f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7079f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7079f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7079f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7079f8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x7079f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7079fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7079fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707a00: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x707a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x707a04: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x707A04u;
    SET_GPR_U32(ctx, 31, 0x707A0Cu);
    ctx->pc = 0x707A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A04u;
    // 0x707a08: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x707A04u, 0x707A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A0Cu;
label_707a0c:
    // 0x707a0c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x707a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x707a10: 0x8784c8e8  lh          $a0, -0x3718($gp)
    ctx->pc = 0x707a10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953192)));
    // 0x707a14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x707a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707a18: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x707a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x707a1c: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x707A1Cu;
    SET_GPR_U32(ctx, 31, 0x707A24u);
    ctx->pc = 0x707A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A1Cu;
    // 0x707a20: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x707A1Cu, 0x707A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A24u;
label_707a24:
    // 0x707a24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x707a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707a28: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x707A28u;
    SET_GPR_U32(ctx, 31, 0x707A30u);
    ctx->pc = 0x707A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A28u;
    // 0x707a2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x707A28u, 0x707A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A30u;
label_707a30:
    // 0x707a30: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x707A30u;
    SET_GPR_U32(ctx, 31, 0x707A38u);
    ctx->pc = 0x707A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A30u;
    // 0x707a34: 0x8f84c8e8  lw          $a0, -0x3718($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x707A30u, 0x707A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A38u;
label_707a38:
    // 0x707a38: 0xc1c2518  jal         func_709460
    ctx->pc = 0x707A38u;
    SET_GPR_U32(ctx, 31, 0x707A40u);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x707A38u, 0x707A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A40u;
label_707a40:
    // 0x707a40: 0xc1c1e24  jal         func_707890
    ctx->pc = 0x707A40u;
    SET_GPR_U32(ctx, 31, 0x707A48u);
    ctx->pc = 0x707A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A40u;
    // 0x707a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707890u, 0x707A40u, 0x707A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A48u;
label_707a48:
    // 0x707a48: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x707a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707a4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x707a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x707a50: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x707a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x707a54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x707A54u;
    {
        const bool branch_taken_0x707a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707A54u;
        // 0x707a58: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707a54) {
            ctx->pc = 0x707A60u;
            goto label_707a60;
        }
    }
    ctx->pc = 0x707A5Cu;
label_707a5c:
    // 0x707a5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x707a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_707a60:
    // 0x707a60: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x707A60u;
    SET_GPR_U32(ctx, 31, 0x707A68u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x707A60u, 0x707A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A68u;
label_707a68:
    // 0x707a68: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x707A68u;
    SET_GPR_U32(ctx, 31, 0x707A70u);
    ctx->pc = 0x707A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A68u;
    // 0x707a6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x707A68u, 0x707A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A70u;
label_707a70:
    // 0x707a70: 0xc1c1a56  jal         func_706958
    ctx->pc = 0x707A70u;
    SET_GPR_U32(ctx, 31, 0x707A78u);
    ctx->pc = 0x707A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707A70u;
    // 0x707a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706958u, 0x707A70u, 0x707A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707A78u;
label_707a78:
    // 0x707a78: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x707a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707a7c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x707a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x707a80: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x707a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x707a84: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x707a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x707a88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x707a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x707a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x707A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707A8Cu;
        // 0x707a90: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707A94u;
    // 0x707a94: 0x0  nop
    ctx->pc = 0x707a94u;
    // NOP
}
