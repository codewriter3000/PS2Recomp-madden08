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

// Function: FUN_006c9588
// Address: 0x6c9588 - 0x6c9710
void FUN_006c9588_0x6c9588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9588_0x6c9588");
#endif

    switch (ctx->pc) {
        case 0x6c95dcu: goto label_6c95dc;
        case 0x6c95e4u: goto label_6c95e4;
        case 0x6c95ecu: goto label_6c95ec;
        case 0x6c95f4u: goto label_6c95f4;
        case 0x6c95fcu: goto label_6c95fc;
        case 0x6c9604u: goto label_6c9604;
        case 0x6c9614u: goto label_6c9614;
        case 0x6c9634u: goto label_6c9634;
        case 0x6c9644u: goto label_6c9644;
        case 0x6c9650u: goto label_6c9650;
        case 0x6c966cu: goto label_6c966c;
        case 0x6c9674u: goto label_6c9674;
        case 0x6c967cu: goto label_6c967c;
        case 0x6c9684u: goto label_6c9684;
        case 0x6c968cu: goto label_6c968c;
        case 0x6c96a0u: goto label_6c96a0;
        case 0x6c96b0u: goto label_6c96b0;
        case 0x6c96c8u: goto label_6c96c8;
        case 0x6c96d0u: goto label_6c96d0;
        case 0x6c96d8u: goto label_6c96d8;
        case 0x6c96e0u: goto label_6c96e0;
        case 0x6c96e8u: goto label_6c96e8;
        case 0x6c96f0u: goto label_6c96f0;
        case 0x6c96f8u: goto label_6c96f8;
        case 0x6c9700u: goto label_6c9700;
        default: break;
    }

    ctx->pc = 0x6c9588u;

    // 0x6c9588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c958c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c9590: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6c9590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9594: 0x1090000b  beq         $a0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C9594u;
    {
        const bool branch_taken_0x6c9594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x6C9598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9594u;
        // 0x6c9598: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9594) {
            ctx->pc = 0x6C95C4u;
            goto label_6c95c4;
        }
    }
    ctx->pc = 0x6C959Cu;
    // 0x6c959c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6c959cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6c95a0: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x6C95A0u;
    {
        const bool branch_taken_0x6c95a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c95a0) {
            ctx->pc = 0x6C95A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C95A0u;
            // 0x6c95a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9704u;
            goto label_6c9704;
        }
    }
    ctx->pc = 0x6C95A8u;
    // 0x6c95a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c95ac: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C95ACu;
    {
        const bool branch_taken_0x6c95ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C95ACu;
        // 0x6c95b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c95ac) {
            ctx->pc = 0x6C960Cu;
            goto label_6c960c;
        }
    }
    ctx->pc = 0x6C95B4u;
    // 0x6c95b4: 0x1082003c  beq         $a0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6C95B4u;
    {
        const bool branch_taken_0x6c95b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C95B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C95B4u;
        // 0x6c95b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c95b4) {
            ctx->pc = 0x6C96A8u;
            goto label_6c96a8;
        }
    }
    ctx->pc = 0x6C95BCu;
    // 0x6c95bc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6C95BCu;
    {
        const bool branch_taken_0x6c95bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C95BCu;
        // 0x6c95c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c95bc) {
            ctx->pc = 0x6C9708u;
            goto label_6c9708;
        }
    }
    ctx->pc = 0x6C95C4u;
label_6c95c4:
    // 0x6c95c4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c95c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c95c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c95c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c95cc: 0x24a57770  addiu       $a1, $a1, 0x7770
    ctx->pc = 0x6c95ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30576));
    // 0x6c95d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c95d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c95d4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C95D4u;
    SET_GPR_U32(ctx, 31, 0x6C95DCu);
    ctx->pc = 0x6C95D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C95D4u;
    // 0x6c95d8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C95D4u, 0x6C95DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C95DCu;
label_6c95dc:
    // 0x6c95dc: 0xc19cd52  jal         func_673548
    ctx->pc = 0x6C95DCu;
    SET_GPR_U32(ctx, 31, 0x6C95E4u);
    ctx->pc = 0x673548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673548u, 0x6C95DCu, 0x6C95E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C95E4u;
label_6c95e4:
    // 0x6c95e4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6C95E4u;
    SET_GPR_U32(ctx, 31, 0x6C95ECu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6C95E4u, 0x6C95ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C95ECu;
label_6c95ec:
    // 0x6c95ec: 0xc1b2eda  jal         func_6CBB68
    ctx->pc = 0x6C95ECu;
    SET_GPR_U32(ctx, 31, 0x6C95F4u);
    ctx->pc = 0x6CBB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBB68u, 0x6C95ECu, 0x6C95F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C95F4u;
label_6c95f4:
    // 0x6c95f4: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x6C95F4u;
    SET_GPR_U32(ctx, 31, 0x6C95FCu);
    ctx->pc = 0x6C95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C95F4u;
    // 0x6c95f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x6C95F4u, 0x6C95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C95FCu;
label_6c95fc:
    // 0x6c95fc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C95FCu;
    SET_GPR_U32(ctx, 31, 0x6C9604u);
    ctx->pc = 0x6C9600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C95FCu;
    // 0x6c9600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C95FCu, 0x6C9604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9604u;
label_6c9604:
    // 0x6c9604: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6C9604u;
    {
        const bool branch_taken_0x6c9604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9604u;
        // 0x6c9608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9604) {
            ctx->pc = 0x6C9704u;
            goto label_6c9704;
        }
    }
    ctx->pc = 0x6C960Cu;
label_6c960c:
    // 0x6c960c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6C960Cu;
    SET_GPR_U32(ctx, 31, 0x6C9614u);
    ctx->pc = 0x6C9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C960Cu;
    // 0x6c9610: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6C960Cu, 0x6C9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9614u;
label_6c9614:
    // 0x6c9614: 0x14500010  bne         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C9614u;
    {
        const bool branch_taken_0x6c9614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9614u;
        // 0x6c9618: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9614) {
            ctx->pc = 0x6C9658u;
            goto label_6c9658;
        }
    }
    ctx->pc = 0x6C961Cu;
    // 0x6c961c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c961cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c9620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9624: 0x24a57790  addiu       $a1, $a1, 0x7790
    ctx->pc = 0x6c9624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
    // 0x6c9628: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c9628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c962c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C962Cu;
    SET_GPR_U32(ctx, 31, 0x6C9634u);
    ctx->pc = 0x6C9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C962Cu;
    // 0x6c9630: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C962Cu, 0x6C9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9634u;
label_6c9634:
    // 0x6c9634: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x6c9634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x6c9638: 0x2405ffce  addiu       $a1, $zero, -0x32
    ctx->pc = 0x6c9638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    // 0x6c963c: 0xc0812c8  jal         func_204B20
    ctx->pc = 0x6C963Cu;
    SET_GPR_U32(ctx, 31, 0x6C9644u);
    ctx->pc = 0x6C9640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C963Cu;
    // 0x6c9640: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204B20u, 0x6C963Cu, 0x6C9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9644u;
label_6c9644:
    // 0x6c9644: 0x3c04006c  lui         $a0, 0x6C
    ctx->pc = 0x6c9644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    // 0x6c9648: 0xc19ac2e  jal         func_66B0B8
    ctx->pc = 0x6C9648u;
    SET_GPR_U32(ctx, 31, 0x6C9650u);
    ctx->pc = 0x6C964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9648u;
    // 0x6c964c: 0x24847c58  addiu       $a0, $a0, 0x7C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B0B8u, 0x6C9648u, 0x6C9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9650u;
label_6c9650:
    // 0x6c9650: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9650u;
    {
        const bool branch_taken_0x6c9650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9650) {
            ctx->pc = 0x6C966Cu;
            goto label_6c966c;
        }
    }
    ctx->pc = 0x6C9658u;
label_6c9658:
    // 0x6c9658: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c9658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c965c: 0x24a577b8  addiu       $a1, $a1, 0x77B8
    ctx->pc = 0x6c965cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30648));
    // 0x6c9660: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c9660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9664: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C9664u;
    SET_GPR_U32(ctx, 31, 0x6C966Cu);
    ctx->pc = 0x6C9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9664u;
    // 0x6c9668: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C9664u, 0x6C966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C966Cu;
label_6c966c:
    // 0x6c966c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6C966Cu;
    SET_GPR_U32(ctx, 31, 0x6C9674u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6C966Cu, 0x6C9674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9674u;
label_6c9674:
    // 0x6c9674: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x6C9674u;
    SET_GPR_U32(ctx, 31, 0x6C967Cu);
    ctx->pc = 0x6C9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9674u;
    // 0x6c9678: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x6C9674u, 0x6C967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C967Cu;
label_6c967c:
    // 0x6c967c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C967Cu;
    SET_GPR_U32(ctx, 31, 0x6C9684u);
    ctx->pc = 0x6C9680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C967Cu;
    // 0x6c9680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C967Cu, 0x6C9684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9684u;
label_6c9684:
    // 0x6c9684: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6C9684u;
    SET_GPR_U32(ctx, 31, 0x6C968Cu);
    ctx->pc = 0x6C9688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9684u;
    // 0x6c9688: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6C9684u, 0x6C968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C968Cu;
label_6c968c:
    // 0x6c968c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c968cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9690: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C9690u;
    {
        const bool branch_taken_0x6c9690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6C9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9690u;
        // 0x6c9694: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9690) {
            ctx->pc = 0x6C9704u;
            goto label_6c9704;
        }
    }
    ctx->pc = 0x6C9698u;
    // 0x6c9698: 0xc19ac2e  jal         func_66B0B8
    ctx->pc = 0x6C9698u;
    SET_GPR_U32(ctx, 31, 0x6C96A0u);
    ctx->pc = 0x6C969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9698u;
    // 0x6c969c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B0B8u, 0x6C9698u, 0x6C96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96A0u;
label_6c96a0:
    // 0x6c96a0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C96A0u;
    {
        const bool branch_taken_0x6c96a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C96A0u;
        // 0x6c96a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c96a0) {
            ctx->pc = 0x6C9704u;
            goto label_6c9704;
        }
    }
    ctx->pc = 0x6C96A8u;
label_6c96a8:
    // 0x6c96a8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6C96A8u;
    SET_GPR_U32(ctx, 31, 0x6C96B0u);
    ctx->pc = 0x6C96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96A8u;
    // 0x6c96ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6C96A8u, 0x6C96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96B0u;
label_6c96b0:
    // 0x6c96b0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c96b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c96b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c96b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c96b8: 0x24a577d8  addiu       $a1, $a1, 0x77D8
    ctx->pc = 0x6c96b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30680));
    // 0x6c96bc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6c96bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c96c0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C96C0u;
    SET_GPR_U32(ctx, 31, 0x6C96C8u);
    ctx->pc = 0x6C96C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96C0u;
    // 0x6c96c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C96C0u, 0x6C96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96C8u;
label_6c96c8:
    // 0x6c96c8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6C96C8u;
    SET_GPR_U32(ctx, 31, 0x6C96D0u);
    ctx->pc = 0x6C96CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96C8u;
    // 0x6c96cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6C96C8u, 0x6C96D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96D0u;
label_6c96d0:
    // 0x6c96d0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6C96D0u;
    SET_GPR_U32(ctx, 31, 0x6C96D8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6C96D0u, 0x6C96D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96D8u;
label_6c96d8:
    // 0x6c96d8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6C96D8u;
    SET_GPR_U32(ctx, 31, 0x6C96E0u);
    ctx->pc = 0x6C96DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96D8u;
    // 0x6c96dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6C96D8u, 0x6C96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96E0u;
label_6c96e0:
    // 0x6c96e0: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x6C96E0u;
    SET_GPR_U32(ctx, 31, 0x6C96E8u);
    ctx->pc = 0x6C96E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96E0u;
    // 0x6c96e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x6C96E0u, 0x6C96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96E8u;
label_6c96e8:
    // 0x6c96e8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6C96E8u;
    SET_GPR_U32(ctx, 31, 0x6C96F0u);
    ctx->pc = 0x6C96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96E8u;
    // 0x6c96ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6C96E8u, 0x6C96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96F0u;
label_6c96f0:
    // 0x6c96f0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C96F0u;
    SET_GPR_U32(ctx, 31, 0x6C96F8u);
    ctx->pc = 0x6C96F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96F0u;
    // 0x6c96f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C96F0u, 0x6C96F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C96F8u;
label_6c96f8:
    // 0x6c96f8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6C96F8u;
    SET_GPR_U32(ctx, 31, 0x6C9700u);
    ctx->pc = 0x6C96FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C96F8u;
    // 0x6c96fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6C96F8u, 0x6C9700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9700u;
label_6c9700:
    // 0x6c9700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c9700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6c9704:
    // 0x6c9704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c9708:
    // 0x6c9708: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9708u;
        // 0x6c970c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9710u;
}
