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

// Function: sub_003878D8
// Address: 0x3878d8 - 0x3879b0
void sub_003878D8_0x3878d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003878D8_0x3878d8");
#endif

    switch (ctx->pc) {
        case 0x3878d8u: goto label_3878d8;
        case 0x3878dcu: goto label_3878dc;
        case 0x3878e0u: goto label_3878e0;
        case 0x3878e4u: goto label_3878e4;
        case 0x3878e8u: goto label_3878e8;
        case 0x3878ecu: goto label_3878ec;
        case 0x3878f0u: goto label_3878f0;
        case 0x3878f4u: goto label_3878f4;
        case 0x3878f8u: goto label_3878f8;
        case 0x3878fcu: goto label_3878fc;
        case 0x387900u: goto label_387900;
        case 0x387904u: goto label_387904;
        case 0x387908u: goto label_387908;
        case 0x38790cu: goto label_38790c;
        case 0x387910u: goto label_387910;
        case 0x387914u: goto label_387914;
        case 0x387918u: goto label_387918;
        case 0x38791cu: goto label_38791c;
        case 0x387920u: goto label_387920;
        case 0x387924u: goto label_387924;
        case 0x387928u: goto label_387928;
        case 0x38792cu: goto label_38792c;
        case 0x387930u: goto label_387930;
        case 0x387934u: goto label_387934;
        case 0x387938u: goto label_387938;
        case 0x38793cu: goto label_38793c;
        case 0x387940u: goto label_387940;
        case 0x387944u: goto label_387944;
        case 0x387948u: goto label_387948;
        case 0x38794cu: goto label_38794c;
        case 0x387950u: goto label_387950;
        case 0x387954u: goto label_387954;
        case 0x387958u: goto label_387958;
        case 0x38795cu: goto label_38795c;
        case 0x387960u: goto label_387960;
        case 0x387964u: goto label_387964;
        case 0x387968u: goto label_387968;
        case 0x38796cu: goto label_38796c;
        case 0x387970u: goto label_387970;
        case 0x387974u: goto label_387974;
        case 0x387978u: goto label_387978;
        case 0x38797cu: goto label_38797c;
        case 0x387980u: goto label_387980;
        case 0x387984u: goto label_387984;
        case 0x387988u: goto label_387988;
        case 0x38798cu: goto label_38798c;
        case 0x387990u: goto label_387990;
        case 0x387994u: goto label_387994;
        case 0x387998u: goto label_387998;
        case 0x38799cu: goto label_38799c;
        case 0x3879a0u: goto label_3879a0;
        case 0x3879a4u: goto label_3879a4;
        case 0x3879a8u: goto label_3879a8;
        case 0x3879acu: goto label_3879ac;
        default: break;
    }

    ctx->pc = 0x3878d8u;

label_3878d8:
    // 0x3878d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3878d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3878dc:
    // 0x3878dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3878dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3878e0:
    // 0x3878e0: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3878e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3878e4:
    // 0x3878e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3878e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3878e8:
    // 0x3878e8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3878e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3878ec:
    // 0x3878ec: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3878ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3878f0:
    // 0x3878f0: 0x40f809  jalr        $v0
label_3878f4:
    if (ctx->pc == 0x3878F4u) {
        ctx->pc = 0x3878F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878F0u;
        // 0x3878f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3878F8u;
        goto label_3878f8;
    }
    ctx->pc = 0x3878F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3878F8u);
        ctx->pc = 0x3878F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878F0u;
        // 0x3878f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3878F0u, 0x3878F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3878F8u;
label_3878f8:
    // 0x3878f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3878f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3878fc:
    // 0x3878fc: 0x3e00008  jr          $ra
label_387900:
    if (ctx->pc == 0x387900u) {
        ctx->pc = 0x387900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878FCu;
        // 0x387900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387904u;
        goto label_387904;
    }
    ctx->pc = 0x3878FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3878FCu;
        // 0x387900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3878FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387904u;
label_387904:
    // 0x387904: 0x0  nop
    ctx->pc = 0x387904u;
    // NOP
label_387908:
    // 0x387908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x387908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38790c:
    // 0x38790c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38790cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_387910:
    // 0x387910: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387914:
    // 0x387914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387918:
    // 0x387918: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x387918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
label_38791c:
    // 0x38791c: 0xc0e3cea  jal         func_38F3A8
label_387920:
    if (ctx->pc == 0x387920u) {
        ctx->pc = 0x387920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38791Cu;
        // 0x387920: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387924u;
        goto label_387924;
    }
    ctx->pc = 0x38791Cu;
    SET_GPR_U32(ctx, 31, 0x387924u);
    ctx->pc = 0x387920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38791Cu;
    // 0x387920: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38791Cu, 0x387924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387924u;
label_387924:
    // 0x387924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387928:
    // 0x387928: 0x3e00008  jr          $ra
label_38792c:
    if (ctx->pc == 0x38792Cu) {
        ctx->pc = 0x38792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387928u;
        // 0x38792c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387930u;
        goto label_387930;
    }
    ctx->pc = 0x387928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387928u;
        // 0x38792c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387930u;
label_387930:
    // 0x387930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387934:
    // 0x387934: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387938:
    // 0x387938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38793c:
    // 0x38793c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38793cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_387940:
    // 0x387940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387944:
    // 0x387944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387948:
    // 0x387948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x387948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38794c:
    // 0x38794c: 0xc115d5a  jal         func_457568
label_387950:
    if (ctx->pc == 0x387950u) {
        ctx->pc = 0x387950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38794Cu;
        // 0x387950: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387954u;
        goto label_387954;
    }
    ctx->pc = 0x38794Cu;
    SET_GPR_U32(ctx, 31, 0x387954u);
    ctx->pc = 0x387950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38794Cu;
    // 0x387950: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38794Cu, 0x387954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387954u;
label_387954:
    // 0x387954: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x387954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_387958:
    // 0x387958: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38795c:
    if (ctx->pc == 0x38795Cu) {
        ctx->pc = 0x38795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387958u;
        // 0x38795c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387960u;
        goto label_387960;
    }
    ctx->pc = 0x387958u;
    {
        const bool branch_taken_0x387958 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387958u;
        // 0x38795c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387958) {
            ctx->pc = 0x387980u;
            goto label_387980;
        }
    }
    ctx->pc = 0x387960u;
label_387960:
    // 0x387960: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x387960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_387964:
    // 0x387964: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387968:
    // 0x387968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38796c:
    // 0x38796c: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x38796cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
label_387970:
    // 0x387970: 0xc0e3cea  jal         func_38F3A8
label_387974:
    if (ctx->pc == 0x387974u) {
        ctx->pc = 0x387974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387970u;
        // 0x387974: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387978u;
        goto label_387978;
    }
    ctx->pc = 0x387970u;
    SET_GPR_U32(ctx, 31, 0x387978u);
    ctx->pc = 0x387974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387970u;
    // 0x387974: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387970u, 0x387978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387978u;
label_387978:
    // 0x387978: 0x10000008  b           . + 4 + (0x8 << 2)
label_38797c:
    if (ctx->pc == 0x38797Cu) {
        ctx->pc = 0x38797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387978u;
        // 0x38797c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387980u;
        goto label_387980;
    }
    ctx->pc = 0x387978u;
    {
        const bool branch_taken_0x387978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387978u;
        // 0x38797c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387978) {
            ctx->pc = 0x38799Cu;
            goto label_38799c;
        }
    }
    ctx->pc = 0x387980u;
label_387980:
    // 0x387980: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x387980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_387984:
    // 0x387984: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387988:
    // 0x387988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38798c:
    // 0x38798c: 0x24a50bb0  addiu       $a1, $a1, 0xBB0
    ctx->pc = 0x38798cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2992));
label_387990:
    // 0x387990: 0xc0e3cea  jal         func_38F3A8
label_387994:
    if (ctx->pc == 0x387994u) {
        ctx->pc = 0x387994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387990u;
        // 0x387994: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387998u;
        goto label_387998;
    }
    ctx->pc = 0x387990u;
    SET_GPR_U32(ctx, 31, 0x387998u);
    ctx->pc = 0x387994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387990u;
    // 0x387994: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387990u, 0x387998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387998u;
label_387998:
    // 0x387998: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38799c:
    // 0x38799c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38799cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3879a0:
    // 0x3879a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3879a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3879a4:
    // 0x3879a4: 0x3e00008  jr          $ra
label_3879a8:
    if (ctx->pc == 0x3879A8u) {
        ctx->pc = 0x3879A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879A4u;
        // 0x3879a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3879ACu;
        goto label_3879ac;
    }
    ctx->pc = 0x3879A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3879A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879A4u;
        // 0x3879a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3879A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3879ACu;
label_3879ac:
    // 0x3879ac: 0x0  nop
    ctx->pc = 0x3879acu;
    // NOP
}
