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

// Function: FUN_00344388
// Address: 0x344388 - 0x3452d8
void FUN_00344388_0x344388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00344388_0x344388");
#endif

    switch (ctx->pc) {
        case 0x3443acu: goto label_3443ac;
        case 0x3443dcu: goto label_3443dc;
        case 0x34440cu: goto label_34440c;
        case 0x344424u: goto label_344424;
        case 0x344434u: goto label_344434;
        case 0x344454u: goto label_344454;
        case 0x34447cu: goto label_34447c;
        case 0x344544u: goto label_344544;
        case 0x34456cu: goto label_34456c;
        case 0x344594u: goto label_344594;
        case 0x3445e8u: goto label_3445e8;
        case 0x34468cu: goto label_34468c;
        case 0x3446a8u: goto label_3446a8;
        case 0x3446e4u: goto label_3446e4;
        case 0x3446f4u: goto label_3446f4;
        case 0x3447d8u: goto label_3447d8;
        case 0x344820u: goto label_344820;
        case 0x344854u: goto label_344854;
        case 0x344870u: goto label_344870;
        case 0x34488cu: goto label_34488c;
        case 0x3448a8u: goto label_3448a8;
        case 0x3448e4u: goto label_3448e4;
        case 0x344938u: goto label_344938;
        case 0x344954u: goto label_344954;
        case 0x3449b8u: goto label_3449b8;
        case 0x3449e4u: goto label_3449e4;
        case 0x344a38u: goto label_344a38;
        case 0x344a5cu: goto label_344a5c;
        case 0x344ab4u: goto label_344ab4;
        case 0x344aecu: goto label_344aec;
        case 0x344afcu: goto label_344afc;
        case 0x344b34u: goto label_344b34;
        case 0x344b60u: goto label_344b60;
        case 0x344b98u: goto label_344b98;
        case 0x344bacu: goto label_344bac;
        case 0x344bccu: goto label_344bcc;
        case 0x344be0u: goto label_344be0;
        case 0x344c00u: goto label_344c00;
        case 0x344c50u: goto label_344c50;
        case 0x344c64u: goto label_344c64;
        case 0x344c7cu: goto label_344c7c;
        case 0x344c8cu: goto label_344c8c;
        case 0x344ca4u: goto label_344ca4;
        case 0x344cbcu: goto label_344cbc;
        case 0x344cccu: goto label_344ccc;
        case 0x344ce4u: goto label_344ce4;
        case 0x344cf4u: goto label_344cf4;
        case 0x344d04u: goto label_344d04;
        case 0x344d14u: goto label_344d14;
        case 0x344d28u: goto label_344d28;
        case 0x344d40u: goto label_344d40;
        case 0x344d50u: goto label_344d50;
        case 0x344d68u: goto label_344d68;
        case 0x344d78u: goto label_344d78;
        case 0x344d90u: goto label_344d90;
        case 0x344da0u: goto label_344da0;
        case 0x344db8u: goto label_344db8;
        case 0x344ddcu: goto label_344ddc;
        case 0x344df4u: goto label_344df4;
        case 0x344e28u: goto label_344e28;
        case 0x344e54u: goto label_344e54;
        case 0x344e64u: goto label_344e64;
        case 0x344e88u: goto label_344e88;
        case 0x344ea8u: goto label_344ea8;
        case 0x344eb8u: goto label_344eb8;
        case 0x344ed8u: goto label_344ed8;
        case 0x344ef4u: goto label_344ef4;
        case 0x344f04u: goto label_344f04;
        case 0x344f1cu: goto label_344f1c;
        case 0x344f34u: goto label_344f34;
        case 0x344f44u: goto label_344f44;
        case 0x344f5cu: goto label_344f5c;
        case 0x344f70u: goto label_344f70;
        case 0x344f9cu: goto label_344f9c;
        case 0x344fa4u: goto label_344fa4;
        case 0x344fc4u: goto label_344fc4;
        case 0x344ff0u: goto label_344ff0;
        case 0x344ff8u: goto label_344ff8;
        case 0x345050u: goto label_345050;
        case 0x345064u: goto label_345064;
        case 0x345074u: goto label_345074;
        case 0x345094u: goto label_345094;
        case 0x3450a4u: goto label_3450a4;
        case 0x3450f4u: goto label_3450f4;
        case 0x345104u: goto label_345104;
        case 0x345158u: goto label_345158;
        case 0x34517cu: goto label_34517c;
        case 0x34518cu: goto label_34518c;
        case 0x3451c8u: goto label_3451c8;
        case 0x345208u: goto label_345208;
        case 0x34521cu: goto label_34521c;
        case 0x345244u: goto label_345244;
        case 0x345268u: goto label_345268;
        case 0x3452acu: goto label_3452ac;
        case 0x3452b8u: goto label_3452b8;
        default: break;
    }

    ctx->pc = 0x344388u;

    // 0x344388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x344388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x34438c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x344390: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x344390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x344394: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x344394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344398: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x344398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34439c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3443a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3443a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3443a4: 0xc0d1aa2  jal         func_346A88
    ctx->pc = 0x3443A4u;
    SET_GPR_U32(ctx, 31, 0x3443ACu);
    ctx->pc = 0x3443A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3443A4u;
    // 0x3443a8: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346A88u, 0x3443A4u, 0x3443ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3443ACu;
label_3443ac:
    // 0x3443ac: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3443acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3443b0: 0x2c620037  sltiu       $v0, $v1, 0x37
    ctx->pc = 0x3443b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x3443b4: 0x104003c2  beqz        $v0, . + 4 + (0x3C2 << 2)
    ctx->pc = 0x3443B4u;
    {
        const bool branch_taken_0x3443b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3443B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3443B4u;
        // 0x3443b8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3443b4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3443BCu;
    // 0x3443bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3443bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3443c0: 0x2442e510  addiu       $v0, $v0, -0x1AF0
    ctx->pc = 0x3443c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960400));
    // 0x3443c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3443c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3443c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3443c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3443cc: 0x800008  jr          $a0
    ctx->pc = 0x3443CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3443D4u: goto label_3443d4;
            case 0x344404u: goto label_344404;
            case 0x34442Cu: goto label_34442c;
            case 0x344444u: goto label_344444;
            case 0x3447D0u: goto label_3447d0;
            case 0x344990u: goto label_344990;
            case 0x3449C0u: goto label_3449c0;
            case 0x3449ECu: goto label_3449ec;
            case 0x344A7Cu: goto label_344a7c;
            case 0x344C08u: goto label_344c08;
            case 0x344C14u: goto label_344c14;
            case 0x344C5Cu: goto label_344c5c;
            case 0x344C84u: goto label_344c84;
            case 0x344C9Cu: goto label_344c9c;
            case 0x344CC4u: goto label_344cc4;
            case 0x344CDCu: goto label_344cdc;
            case 0x344CFCu: goto label_344cfc;
            case 0x344D20u: goto label_344d20;
            case 0x344D48u: goto label_344d48;
            case 0x344D70u: goto label_344d70;
            case 0x344D98u: goto label_344d98;
            case 0x344DB0u: goto label_344db0;
            case 0x344DD4u: goto label_344dd4;
            case 0x344DECu: goto label_344dec;
            case 0x344E04u: goto label_344e04;
            case 0x344E30u: goto label_344e30;
            case 0x344E5Cu: goto label_344e5c;
            case 0x344E80u: goto label_344e80;
            case 0x344EB0u: goto label_344eb0;
            case 0x344EE0u: goto label_344ee0;
            case 0x344EFCu: goto label_344efc;
            case 0x344F14u: goto label_344f14;
            case 0x344F3Cu: goto label_344f3c;
            case 0x344F64u: goto label_344f64;
            case 0x344FB8u: goto label_344fb8;
            case 0x34500Cu: goto label_34500c;
            case 0x345014u: goto label_345014;
            case 0x34501Cu: goto label_34501c;
            case 0x345028u: goto label_345028;
            case 0x345048u: goto label_345048;
            case 0x34506Cu: goto label_34506c;
            case 0x34509Cu: goto label_34509c;
            case 0x3450FCu: goto label_3450fc;
            case 0x345114u: goto label_345114;
            case 0x345148u: goto label_345148;
            case 0x3451A4u: goto label_3451a4;
            case 0x3451BCu: goto label_3451bc;
            case 0x3451D8u: goto label_3451d8;
            case 0x345234u: goto label_345234;
            case 0x345288u: goto label_345288;
            case 0x3452A0u: goto label_3452a0;
            case 0x3452C0u: goto label_3452c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3443CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3443D4u;
label_3443d4:
    // 0x3443d4: 0xc0d10ba  jal         func_3442E8
    ctx->pc = 0x3443D4u;
    SET_GPR_U32(ctx, 31, 0x3443DCu);
    ctx->pc = 0x3443D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3443D4u;
    // 0x3443d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3442E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3442E8u, 0x3443D4u, 0x3443DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3443DCu;
label_3443dc:
    // 0x3443dc: 0x104003b8  beqz        $v0, . + 4 + (0x3B8 << 2)
    ctx->pc = 0x3443DCu;
    {
        const bool branch_taken_0x3443dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3443E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3443DCu;
        // 0x3443e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3443dc) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3443E4u;
    // 0x3443e4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x3443e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3443e8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x3443e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x3443ec: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x3443ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x3443f0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3443f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3443f4: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x3443f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3443f8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x3443f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x3443fc: 0x10000323  b           . + 4 + (0x323 << 2)
    ctx->pc = 0x3443FCu;
    {
        const bool branch_taken_0x3443fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3443FCu;
        // 0x344400: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3443fc) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x344404u;
label_344404:
    // 0x344404: 0xc0d10ba  jal         func_3442E8
    ctx->pc = 0x344404u;
    SET_GPR_U32(ctx, 31, 0x34440Cu);
    ctx->pc = 0x344408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344404u;
    // 0x344408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3442E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3442E8u, 0x344404u, 0x34440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34440Cu;
label_34440c:
    // 0x34440c: 0x104003ac  beqz        $v0, . + 4 + (0x3AC << 2)
    ctx->pc = 0x34440Cu;
    {
        const bool branch_taken_0x34440c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34440Cu;
        // 0x344410: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34440c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344414u;
    // 0x344414: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x344414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x344418: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x344418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x34441c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x34441Cu;
    SET_GPR_U32(ctx, 31, 0x344424u);
    ctx->pc = 0x344420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34441Cu;
    // 0x344420: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x34441Cu, 0x344424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344424u;
label_344424:
    // 0x344424: 0x100003a5  b           . + 4 + (0x3A5 << 2)
    ctx->pc = 0x344424u;
    {
        const bool branch_taken_0x344424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344424u;
        // 0x344428: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344424) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34442Cu;
label_34442c:
    // 0x34442c: 0xc0d10ba  jal         func_3442E8
    ctx->pc = 0x34442Cu;
    SET_GPR_U32(ctx, 31, 0x344434u);
    ctx->pc = 0x344430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34442Cu;
    // 0x344430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3442E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3442E8u, 0x34442Cu, 0x344434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344434u;
label_344434:
    // 0x344434: 0x104003a2  beqz        $v0, . + 4 + (0x3A2 << 2)
    ctx->pc = 0x344434u;
    {
        const bool branch_taken_0x344434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344434u;
        // 0x344438: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344434) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x34443Cu;
    // 0x34443c: 0x10000307  b           . + 4 + (0x307 << 2)
    ctx->pc = 0x34443Cu;
    {
        const bool branch_taken_0x34443c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34443Cu;
        // 0x344440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34443c) {
            ctx->pc = 0x34505Cu;
            goto label_34505c;
        }
    }
    ctx->pc = 0x344444u;
label_344444:
    // 0x344444: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x344448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34444c: 0xc0d1b30  jal         func_346CC0
    ctx->pc = 0x34444Cu;
    SET_GPR_U32(ctx, 31, 0x344454u);
    ctx->pc = 0x344450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34444Cu;
    // 0x344450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346CC0u, 0x34444Cu, 0x344454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344454u;
label_344454:
    // 0x344454: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x344454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344458: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x344458u;
    {
        const bool branch_taken_0x344458 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x34445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344458u;
        // 0x34445c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344458) {
            ctx->pc = 0x344484u;
            goto label_344484;
        }
    }
    ctx->pc = 0x344460u;
    // 0x344460: 0x14620396  bne         $v1, $v0, . + 4 + (0x396 << 2)
    ctx->pc = 0x344460u;
    {
        const bool branch_taken_0x344460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x344464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344460u;
        // 0x344464: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344460) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344468u;
    // 0x344468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34446c: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x34446cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344470: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344474: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344474u;
    SET_GPR_U32(ctx, 31, 0x34447Cu);
    ctx->pc = 0x344478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344474u;
    // 0x344478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344474u, 0x34447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34447Cu;
label_34447c:
    // 0x34447c: 0x1000038f  b           . + 4 + (0x38F << 2)
    ctx->pc = 0x34447Cu;
    {
        const bool branch_taken_0x34447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34447Cu;
        // 0x344480: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34447c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344484u;
label_344484:
    // 0x344484: 0x8e220124  lw          $v0, 0x124($s1)
    ctx->pc = 0x344484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
    // 0x344488: 0x8e230120  lw          $v1, 0x120($s1)
    ctx->pc = 0x344488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x34448c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34448Cu;
    {
        const bool branch_taken_0x34448c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x344490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34448Cu;
        // 0x344490: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34448c) {
            ctx->pc = 0x34449Cu;
            goto label_34449c;
        }
    }
    ctx->pc = 0x344494u;
    // 0x344494: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x344494u;
    {
        const bool branch_taken_0x344494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344494u;
        // 0x344498: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344494) {
            ctx->pc = 0x3444A8u;
            goto label_3444a8;
        }
    }
    ctx->pc = 0x34449Cu;
label_34449c:
    // 0x34449c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x34449cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3444a0: 0x24420128  addiu       $v0, $v0, 0x128
    ctx->pc = 0x3444a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    // 0x3444a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3444a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3444a8:
    // 0x3444a8: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x3444A8u;
    {
        const bool branch_taken_0x3444a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3444a8) {
            ctx->pc = 0x3444ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3444A8u;
            // 0x3444ac: 0x8e220654  lw          $v0, 0x654($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1620)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344640u;
            goto label_344640;
        }
    }
    ctx->pc = 0x3444B0u;
    // 0x3444b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3444b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3444b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3444b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3444b8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3444B8u;
    {
        const bool branch_taken_0x3444b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3444BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444B8u;
        // 0x3444bc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444b8) {
            ctx->pc = 0x3444F8u;
            goto label_3444f8;
        }
    }
    ctx->pc = 0x3444C0u;
    // 0x3444c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3444C0u;
    {
        const bool branch_taken_0x3444c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3444C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444C0u;
        // 0x3444c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444c0) {
            ctx->pc = 0x3444D8u;
            goto label_3444d8;
        }
    }
    ctx->pc = 0x3444C8u;
    // 0x3444c8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3444C8u;
    {
        const bool branch_taken_0x3444c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3444CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444C8u;
        // 0x3444cc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444c8) {
            ctx->pc = 0x3444E8u;
            goto label_3444e8;
        }
    }
    ctx->pc = 0x3444D0u;
    // 0x3444d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x3444D0u;
    {
        const bool branch_taken_0x3444d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3444D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444D0u;
        // 0x3444d4: 0x8e230120  lw          $v1, 0x120($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444d0) {
            ctx->pc = 0x344570u;
            goto label_344570;
        }
    }
    ctx->pc = 0x3444D8u;
label_3444d8:
    // 0x3444d8: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3444D8u;
    {
        const bool branch_taken_0x3444d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3444d8) {
            ctx->pc = 0x3444DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3444D8u;
            // 0x3444dc: 0x8e2200fc  lw          $v0, 0xFC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344518u;
            goto label_344518;
        }
    }
    ctx->pc = 0x3444E0u;
    // 0x3444e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3444E0u;
    {
        const bool branch_taken_0x3444e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3444E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444E0u;
        // 0x3444e4: 0x8e230120  lw          $v1, 0x120($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444e0) {
            ctx->pc = 0x344570u;
            goto label_344570;
        }
    }
    ctx->pc = 0x3444E8u;
label_3444e8:
    // 0x3444e8: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x3444e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x3444ec: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3444ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3444f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3444F0u;
    {
        const bool branch_taken_0x3444f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3444F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444F0u;
        // 0x3444f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444f0) {
            ctx->pc = 0x344534u;
            goto label_344534;
        }
    }
    ctx->pc = 0x3444F8u;
label_3444f8:
    // 0x3444f8: 0x8e2200fc  lw          $v0, 0xFC($s1)
    ctx->pc = 0x3444f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
    // 0x3444fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3444FCu;
    {
        const bool branch_taken_0x3444fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x344500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3444FCu;
        // 0x344500: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3444fc) {
            ctx->pc = 0x344510u;
            goto label_344510;
        }
    }
    ctx->pc = 0x344504u;
    // 0x344504: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x344504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344508: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x344508u;
    {
        const bool branch_taken_0x344508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344508u;
        // 0x34450c: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344508) {
            ctx->pc = 0x344528u;
            goto label_344528;
        }
    }
    ctx->pc = 0x344510u;
label_344510:
    // 0x344510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x344510u;
    {
        const bool branch_taken_0x344510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344510u;
        // 0x344514: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344510) {
            ctx->pc = 0x344528u;
            goto label_344528;
        }
    }
    ctx->pc = 0x344518u;
label_344518:
    // 0x344518: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x344518u;
    {
        const bool branch_taken_0x344518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344518u;
        // 0x34451c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344518) {
            ctx->pc = 0x34454Cu;
            goto label_34454c;
        }
    }
    ctx->pc = 0x344520u;
    // 0x344520: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x344520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344524: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x344524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_344528:
    // 0x344528: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x34452c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34452cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344530: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x344530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_344534:
    // 0x344534: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344538: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34453c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x34453Cu;
    SET_GPR_U32(ctx, 31, 0x344544u);
    ctx->pc = 0x344540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34453Cu;
    // 0x344540: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x34453Cu, 0x344544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344544u;
label_344544:
    // 0x344544: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x344544u;
    {
        const bool branch_taken_0x344544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344544u;
        // 0x344548: 0x8e230120  lw          $v1, 0x120($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344544) {
            ctx->pc = 0x344570u;
            goto label_344570;
        }
    }
    ctx->pc = 0x34454Cu;
label_34454c:
    // 0x34454c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x34454cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x344550: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344558: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x344558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x34455c: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x34455cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344560: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344564: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344564u;
    SET_GPR_U32(ctx, 31, 0x34456Cu);
    ctx->pc = 0x344568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344564u;
    // 0x344568: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344564u, 0x34456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34456Cu;
label_34456c:
    // 0x34456c: 0x8e230120  lw          $v1, 0x120($s1)
    ctx->pc = 0x34456cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_344570:
    // 0x344570: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x344570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x344574: 0x26240488  addiu       $a0, $s1, 0x488
    ctx->pc = 0x344574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1160));
    // 0x344578: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x344578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x34457c: 0xd12821  addu        $a1, $a2, $s1
    ctx->pc = 0x34457cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x344580: 0x24a30128  addiu       $v1, $a1, 0x128
    ctx->pc = 0x344580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 296));
    // 0x344584: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x344584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x344588: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x344588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x34458c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x34458Cu;
    {
        const bool branch_taken_0x34458c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34458Cu;
        // 0x344590: 0x24a20188  addiu       $v0, $a1, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34458c) {
            ctx->pc = 0x3445E8u;
            goto label_3445e8;
        }
    }
    ctx->pc = 0x344594u;
label_344594:
    // 0x344594: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x344594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x344598: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x344598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x34459c: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x34459cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3445a0: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x3445a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3445a4: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x3445a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3445a8: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x3445a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3445ac: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x3445acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3445b0: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x3445b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3445b4: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x3445b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445b8: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x3445b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445bc: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x3445bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445c0: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x3445c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445c4: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x3445c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445c8: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x3445c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445cc: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x3445ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445d0: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x3445d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3445d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3445d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3445d8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3445D8u;
    {
        const bool branch_taken_0x3445d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3445DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3445D8u;
        // 0x3445dc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3445d8) {
            ctx->pc = 0x344594u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_344594;
        }
    }
    ctx->pc = 0x3445E0u;
    // 0x3445e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3445E0u;
    {
        const bool branch_taken_0x3445e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3445e0) {
            ctx->pc = 0x344614u;
            goto label_344614;
        }
    }
    ctx->pc = 0x3445E8u;
label_3445e8:
    // 0x3445e8: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x3445e8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3445ec: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x3445ecu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3445f0: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x3445f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3445f4: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x3445f4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3445f8: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x3445f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x3445fc: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x3445fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x344600: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x344600u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x344604: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x344604u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x344608: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x344608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x34460c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x34460Cu;
    {
        const bool branch_taken_0x34460c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x344610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34460Cu;
        // 0x344610: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34460c) {
            ctx->pc = 0x3445E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3445e8;
        }
    }
    ctx->pc = 0x344614u;
label_344614:
    // 0x344614: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x344614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x344618: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x344618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x34461c: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x34461cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x344620: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x344620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x344624: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x344624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x344628: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x344628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x34462c: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x34462cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x344630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x344630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x344634: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x344634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x344638: 0x10000321  b           . + 4 + (0x321 << 2)
    ctx->pc = 0x344638u;
    {
        const bool branch_taken_0x344638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344638u;
        // 0x34463c: 0xae220120  sw          $v0, 0x120($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344638) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344640u;
label_344640:
    // 0x344640: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x344640u;
    {
        const bool branch_taken_0x344640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344640) {
            ctx->pc = 0x344644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344640u;
            // 0x344644: 0x8e22065c  lw          $v0, 0x65C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1628)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344664u;
            goto label_344664;
        }
    }
    ctx->pc = 0x344648u;
    // 0x344648: 0x8e220658  lw          $v0, 0x658($s1)
    ctx->pc = 0x344648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1624)));
    // 0x34464c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34464Cu;
    {
        const bool branch_taken_0x34464c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34464Cu;
        // 0x344650: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34464c) {
            ctx->pc = 0x34465Cu;
            goto label_34465c;
        }
    }
    ctx->pc = 0x344654u;
    // 0x344654: 0x10000319  b           . + 4 + (0x319 << 2)
    ctx->pc = 0x344654u;
    {
        const bool branch_taken_0x344654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344654u;
        // 0x344658: 0xae200658  sw          $zero, 0x658($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1624), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344654) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34465Cu;
label_34465c:
    // 0x34465c: 0x10000317  b           . + 4 + (0x317 << 2)
    ctx->pc = 0x34465Cu;
    {
        const bool branch_taken_0x34465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34465Cu;
        // 0x344660: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34465c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344664u;
label_344664:
    // 0x344664: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x344664u;
    {
        const bool branch_taken_0x344664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344664u;
        // 0x344668: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344664) {
            ctx->pc = 0x344694u;
            goto label_344694;
        }
    }
    ctx->pc = 0x34466Cu;
    // 0x34466c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x34466cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x344670: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344678: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x344678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x34467c: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x34467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344680: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344684: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344684u;
    SET_GPR_U32(ctx, 31, 0x34468Cu);
    ctx->pc = 0x344688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344684u;
    // 0x344688: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344684u, 0x34468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34468Cu;
label_34468c:
    // 0x34468c: 0x1000030c  b           . + 4 + (0x30C << 2)
    ctx->pc = 0x34468Cu;
    {
        const bool branch_taken_0x34468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34468Cu;
        // 0x344690: 0xae20065c  sw          $zero, 0x65C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1628), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34468c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344694u;
label_344694:
    // 0x344694: 0x8e2200f8  lw          $v0, 0xF8($s1)
    ctx->pc = 0x344694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x344698: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x344698u;
    {
        const bool branch_taken_0x344698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344698u;
        // 0x34469c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344698) {
            ctx->pc = 0x344724u;
            goto label_344724;
        }
    }
    ctx->pc = 0x3446A0u;
    // 0x3446a0: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x3446A0u;
    SET_GPR_U32(ctx, 31, 0x3446A8u);
    ctx->pc = 0x3446A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446A0u;
    // 0x3446a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x3446A0u, 0x3446A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446A8u;
label_3446a8:
    // 0x3446a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3446a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3446ac: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3446ACu;
    {
        const bool branch_taken_0x3446ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3446B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3446ACu;
        // 0x3446b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3446ac) {
            ctx->pc = 0x3446CCu;
            goto label_3446cc;
        }
    }
    ctx->pc = 0x3446B4u;
    // 0x3446b4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3446b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3446b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3446b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3446bc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3446bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3446c0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x3446c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x3446c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3446C4u;
    {
        const bool branch_taken_0x3446c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3446C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3446C4u;
        // 0x3446c8: 0xae2000f8  sw          $zero, 0xF8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3446c4) {
            ctx->pc = 0x344714u;
            goto label_344714;
        }
    }
    ctx->pc = 0x3446CCu;
label_3446cc:
    // 0x3446cc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3446ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3446d0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x3446d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x3446d4: 0x262405c8  addiu       $a0, $s1, 0x5C8
    ctx->pc = 0x3446d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1480));
    // 0x3446d8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3446d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3446dc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3446DCu;
    SET_GPR_U32(ctx, 31, 0x3446E4u);
    ctx->pc = 0x3446E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446DCu;
    // 0x3446e0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3446DCu, 0x3446E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446E4u;
label_3446e4:
    // 0x3446e4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3446e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3446e8: 0x26240608  addiu       $a0, $s1, 0x608
    ctx->pc = 0x3446e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1544));
    // 0x3446ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3446ECu;
    SET_GPR_U32(ctx, 31, 0x3446F4u);
    ctx->pc = 0x3446F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3446ECu;
    // 0x3446f0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3446ECu, 0x3446F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3446F4u;
label_3446f4:
    // 0x3446f4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x3446f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3446f8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x3446f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3446fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3446fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344700: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x344700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x344704: 0xae230628  sw          $v1, 0x628($s1)
    ctx->pc = 0x344704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1576), GPR_U32(ctx, 3));
    // 0x344708: 0xae22062c  sw          $v0, 0x62C($s1)
    ctx->pc = 0x344708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1580), GPR_U32(ctx, 2));
    // 0x34470c: 0xae240630  sw          $a0, 0x630($s1)
    ctx->pc = 0x34470cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1584), GPR_U32(ctx, 4));
    // 0x344710: 0xae250634  sw          $a1, 0x634($s1)
    ctx->pc = 0x344710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1588), GPR_U32(ctx, 5));
label_344714:
    // 0x344714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344718: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x34471c: 0x1000025b  b           . + 4 + (0x25B << 2)
    ctx->pc = 0x34471Cu;
    {
        const bool branch_taken_0x34471c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34471Cu;
        // 0x344720: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34471c) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x344724u;
label_344724:
    // 0x344724: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x344724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x344728: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x344728u;
    {
        const bool branch_taken_0x344728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x344728) {
            ctx->pc = 0x34472Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x344728u;
            // 0x34472c: 0x8e220110  lw          $v0, 0x110($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34477Cu;
            goto label_34477c;
        }
    }
    ctx->pc = 0x344730u;
    // 0x344730: 0x8e22010c  lw          $v0, 0x10C($s1)
    ctx->pc = 0x344730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x344734: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x344734u;
    {
        const bool branch_taken_0x344734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x344738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344734u;
        // 0x344738: 0xae200108  sw          $zero, 0x108($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344734) {
            ctx->pc = 0x344754u;
            goto label_344754;
        }
    }
    ctx->pc = 0x34473Cu;
    // 0x34473c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x34473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x344740: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x344740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344744: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344748: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x344748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x34474c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34474Cu;
    {
        const bool branch_taken_0x34474c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34474Cu;
        // 0x344750: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34474c) {
            ctx->pc = 0x34476Cu;
            goto label_34476c;
        }
    }
    ctx->pc = 0x344754u;
label_344754:
    // 0x344754: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x344754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x344758: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x344758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x34475c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x34475cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x344760: 0xae22011c  sw          $v0, 0x11C($s1)
    ctx->pc = 0x344760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2));
    // 0x344764: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x344764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x344768: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x344768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_34476c:
    // 0x34476c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34476cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344770: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344774: 0x10000245  b           . + 4 + (0x245 << 2)
    ctx->pc = 0x344774u;
    {
        const bool branch_taken_0x344774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344774u;
        // 0x344778: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344774) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x34477Cu;
label_34477c:
    // 0x34477c: 0x504002d1  beql        $v0, $zero, . + 4 + (0x2D1 << 2)
    ctx->pc = 0x34477Cu;
    {
        const bool branch_taken_0x34477c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34477c) {
            ctx->pc = 0x344780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34477Cu;
            // 0x344780: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344784u;
    // 0x344784: 0x8e220114  lw          $v0, 0x114($s1)
    ctx->pc = 0x344784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x344788: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x344788u;
    {
        const bool branch_taken_0x344788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344788u;
        // 0x34478c: 0xae200110  sw          $zero, 0x110($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344788) {
            ctx->pc = 0x3447A8u;
            goto label_3447a8;
        }
    }
    ctx->pc = 0x344790u;
    // 0x344790: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x344790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x344794: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x344794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344798: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x34479c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x34479cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x3447a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3447A0u;
    {
        const bool branch_taken_0x3447a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3447A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3447A0u;
        // 0x3447a4: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3447a0) {
            ctx->pc = 0x3447C0u;
            goto label_3447c0;
        }
    }
    ctx->pc = 0x3447A8u;
label_3447a8:
    // 0x3447a8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3447a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3447ac: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x3447acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3447b0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x3447b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3447b4: 0xae22011c  sw          $v0, 0x11C($s1)
    ctx->pc = 0x3447b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2));
    // 0x3447b8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3447b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x3447bc: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x3447bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_3447c0:
    // 0x3447c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3447c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3447c4: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x3447c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x3447c8: 0x10000230  b           . + 4 + (0x230 << 2)
    ctx->pc = 0x3447C8u;
    {
        const bool branch_taken_0x3447c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3447CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3447C8u;
        // 0x3447cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3447c8) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x3447D0u;
label_3447d0:
    // 0x3447d0: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x3447D0u;
    SET_GPR_U32(ctx, 31, 0x3447D8u);
    ctx->pc = 0x3447D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3447D0u;
    // 0x3447d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x3447D0u, 0x3447D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3447D8u;
label_3447d8:
    // 0x3447d8: 0x104002b9  beqz        $v0, . + 4 + (0x2B9 << 2)
    ctx->pc = 0x3447D8u;
    {
        const bool branch_taken_0x3447d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3447DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3447D8u;
        // 0x3447dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3447d8) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3447E0u;
    // 0x3447e0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3447e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3447e4: 0x2c83001d  sltiu       $v1, $a0, 0x1D
    ctx->pc = 0x3447e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x3447e8: 0x10600067  beqz        $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x3447E8u;
    {
        const bool branch_taken_0x3447e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3447ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3447E8u;
        // 0x3447ec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3447e8) {
            ctx->pc = 0x344988u;
            goto label_344988;
        }
    }
    ctx->pc = 0x3447F0u;
    // 0x3447f0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3447f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3447f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3447f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3447f8: 0x2442e5f0  addiu       $v0, $v0, -0x1A10
    ctx->pc = 0x3447f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960624));
    // 0x3447fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3447fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x344800: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x344800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x344804: 0x800008  jr          $a0
    ctx->pc = 0x344804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x34480Cu: goto label_34480c;
            case 0x344828u: goto label_344828;
            case 0x344840u: goto label_344840;
            case 0x34485Cu: goto label_34485c;
            case 0x344878u: goto label_344878;
            case 0x344894u: goto label_344894;
            case 0x3448B0u: goto label_3448b0;
            case 0x3448B8u: goto label_3448b8;
            case 0x3448C0u: goto label_3448c0;
            case 0x3448C8u: goto label_3448c8;
            case 0x3448D0u: goto label_3448d0;
            case 0x3448D8u: goto label_3448d8;
            case 0x3448ECu: goto label_3448ec;
            case 0x3448F4u: goto label_3448f4;
            case 0x344904u: goto label_344904;
            case 0x34491Cu: goto label_34491c;
            case 0x344924u: goto label_344924;
            case 0x344940u: goto label_344940;
            case 0x34495Cu: goto label_34495c;
            case 0x344964u: goto label_344964;
            case 0x34496Cu: goto label_34496c;
            case 0x344974u: goto label_344974;
            case 0x344988u: goto label_344988;
            case 0x3452C0u: goto label_3452c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344804u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x34480Cu;
label_34480c:
    // 0x34480c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x34480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344810: 0x26250080  addiu       $a1, $s1, 0x80
    ctx->pc = 0x344810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x344814: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x344814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x344818: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344818u;
    SET_GPR_U32(ctx, 31, 0x344820u);
    ctx->pc = 0x34481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344818u;
    // 0x34481c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344818u, 0x344820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344820u;
label_344820:
    // 0x344820: 0x100002a6  b           . + 4 + (0x2A6 << 2)
    ctx->pc = 0x344820u;
    {
        const bool branch_taken_0x344820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344820u;
        // 0x344824: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344820) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344828u;
label_344828:
    // 0x344828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x344828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34482c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x34482cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x344830: 0xae230658  sw          $v1, 0x658($s1)
    ctx->pc = 0x344830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1624), GPR_U32(ctx, 3));
    // 0x344834: 0xae220650  sw          $v0, 0x650($s1)
    ctx->pc = 0x344834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1616), GPR_U32(ctx, 2));
    // 0x344838: 0x100002a1  b           . + 4 + (0x2A1 << 2)
    ctx->pc = 0x344838u;
    {
        const bool branch_taken_0x344838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344838u;
        // 0x34483c: 0xae230654  sw          $v1, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344838) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344840u;
label_344840:
    // 0x344840: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344844: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x344844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x344848: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x34484c: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x34484Cu;
    SET_GPR_U32(ctx, 31, 0x344854u);
    ctx->pc = 0x344850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34484Cu;
    // 0x344850: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x34484Cu, 0x344854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344854u;
label_344854:
    // 0x344854: 0x10000299  b           . + 4 + (0x299 << 2)
    ctx->pc = 0x344854u;
    {
        const bool branch_taken_0x344854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344854u;
        // 0x344858: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344854) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34485Cu;
label_34485c:
    // 0x34485c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x34485cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344860: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x344860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x344864: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x344868: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344868u;
    SET_GPR_U32(ctx, 31, 0x344870u);
    ctx->pc = 0x34486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344868u;
    // 0x34486c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344868u, 0x344870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344870u;
label_344870:
    // 0x344870: 0x10000292  b           . + 4 + (0x292 << 2)
    ctx->pc = 0x344870u;
    {
        const bool branch_taken_0x344870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344870u;
        // 0x344874: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344870) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344878u;
label_344878:
    // 0x344878: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x34487c: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x34487cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x344880: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x344884: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344884u;
    SET_GPR_U32(ctx, 31, 0x34488Cu);
    ctx->pc = 0x344888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344884u;
    // 0x344888: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344884u, 0x34488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34488Cu;
label_34488c:
    // 0x34488c: 0x1000028b  b           . + 4 + (0x28B << 2)
    ctx->pc = 0x34488Cu;
    {
        const bool branch_taken_0x34488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34488Cu;
        // 0x344890: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34488c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344894u;
label_344894:
    // 0x344894: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344898: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x344898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x34489c: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x34489cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x3448a0: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x3448A0u;
    SET_GPR_U32(ctx, 31, 0x3448A8u);
    ctx->pc = 0x3448A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3448A0u;
    // 0x3448a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x3448A0u, 0x3448A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3448A8u;
label_3448a8:
    // 0x3448a8: 0x10000284  b           . + 4 + (0x284 << 2)
    ctx->pc = 0x3448A8u;
    {
        const bool branch_taken_0x3448a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448A8u;
        // 0x3448ac: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448a8) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3448B0u;
label_3448b0:
    // 0x3448b0: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x3448B0u;
    {
        const bool branch_taken_0x3448b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448B0u;
        // 0x3448b4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448b0) {
            ctx->pc = 0x344ED0u;
            goto label_344ed0;
        }
    }
    ctx->pc = 0x3448B8u;
label_3448b8:
    // 0x3448b8: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x3448B8u;
    {
        const bool branch_taken_0x3448b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448B8u;
        // 0x3448bc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448b8) {
            ctx->pc = 0x344ED0u;
            goto label_344ed0;
        }
    }
    ctx->pc = 0x3448C0u;
label_3448c0:
    // 0x3448c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3448C0u;
    {
        const bool branch_taken_0x3448c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448C0u;
        // 0x3448c4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448c0) {
            ctx->pc = 0x3448DCu;
            goto label_3448dc;
        }
    }
    ctx->pc = 0x3448C8u;
label_3448c8:
    // 0x3448c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3448C8u;
    {
        const bool branch_taken_0x3448c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448C8u;
        // 0x3448cc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448c8) {
            ctx->pc = 0x3448DCu;
            goto label_3448dc;
        }
    }
    ctx->pc = 0x3448D0u;
label_3448d0:
    // 0x3448d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3448D0u;
    {
        const bool branch_taken_0x3448d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448D0u;
        // 0x3448d4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448d0) {
            ctx->pc = 0x3448DCu;
            goto label_3448dc;
        }
    }
    ctx->pc = 0x3448D8u;
label_3448d8:
    // 0x3448d8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x3448d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3448dc:
    // 0x3448dc: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x3448DCu;
    SET_GPR_U32(ctx, 31, 0x3448E4u);
    ctx->pc = 0x3448E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3448DCu;
    // 0x3448e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x3448DCu, 0x3448E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3448E4u;
label_3448e4:
    // 0x3448e4: 0x10000276  b           . + 4 + (0x276 << 2)
    ctx->pc = 0x3448E4u;
    {
        const bool branch_taken_0x3448e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448E4u;
        // 0x3448e8: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448e4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3448ECu;
label_3448ec:
    // 0x3448ec: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x3448ECu;
    {
        const bool branch_taken_0x3448ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3448F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448ECu;
        // 0x3448f0: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448ec) {
            ctx->pc = 0x344E90u;
            goto label_344e90;
        }
    }
    ctx->pc = 0x3448F4u;
label_3448f4:
    // 0x3448f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x3448f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x3448f8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x3448f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3448fc: 0x10000174  b           . + 4 + (0x174 << 2)
    ctx->pc = 0x3448FCu;
    {
        const bool branch_taken_0x3448fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3448FCu;
        // 0x344900: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3448fc) {
            ctx->pc = 0x344ED0u;
            goto label_344ed0;
        }
    }
    ctx->pc = 0x344904u;
label_344904:
    // 0x344904: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x344904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x344908: 0x26250558  addiu       $a1, $s1, 0x558
    ctx->pc = 0x344908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1368));
    // 0x34490c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x34490cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344910: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344914: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x344914u;
    {
        const bool branch_taken_0x344914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344914u;
        // 0x344918: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344914) {
            ctx->pc = 0x344EA0u;
            goto label_344ea0;
        }
    }
    ctx->pc = 0x34491Cu;
label_34491c:
    // 0x34491c: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x34491Cu;
    {
        const bool branch_taken_0x34491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34491Cu;
        // 0x344920: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34491c) {
            ctx->pc = 0x344ED0u;
            goto label_344ed0;
        }
    }
    ctx->pc = 0x344924u;
label_344924:
    // 0x344924: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344928: 0x262504f4  addiu       $a1, $s1, 0x4F4
    ctx->pc = 0x344928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1268));
    // 0x34492c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x34492cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x344930: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344930u;
    SET_GPR_U32(ctx, 31, 0x344938u);
    ctx->pc = 0x344934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344930u;
    // 0x344934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344930u, 0x344938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344938u;
label_344938:
    // 0x344938: 0x10000260  b           . + 4 + (0x260 << 2)
    ctx->pc = 0x344938u;
    {
        const bool branch_taken_0x344938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344938u;
        // 0x34493c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344938) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344940u;
label_344940:
    // 0x344940: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344944: 0x262504f4  addiu       $a1, $s1, 0x4F4
    ctx->pc = 0x344944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1268));
    // 0x344948: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x344948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x34494c: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x34494Cu;
    SET_GPR_U32(ctx, 31, 0x344954u);
    ctx->pc = 0x344950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34494Cu;
    // 0x344950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x34494Cu, 0x344954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344954u;
label_344954:
    // 0x344954: 0x10000259  b           . + 4 + (0x259 << 2)
    ctx->pc = 0x344954u;
    {
        const bool branch_taken_0x344954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344954u;
        // 0x344958: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344954) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34495Cu;
label_34495c:
    // 0x34495c: 0x10000257  b           . + 4 + (0x257 << 2)
    ctx->pc = 0x34495Cu;
    {
        const bool branch_taken_0x34495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34495Cu;
        // 0x344960: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34495c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344964u;
label_344964:
    // 0x344964: 0x10000255  b           . + 4 + (0x255 << 2)
    ctx->pc = 0x344964u;
    {
        const bool branch_taken_0x344964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344964u;
        // 0x344968: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344964) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34496Cu;
label_34496c:
    // 0x34496c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34496Cu;
    {
        const bool branch_taken_0x34496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34496Cu;
        // 0x344970: 0x2403002f  addiu       $v1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34496c) {
            ctx->pc = 0x344978u;
            goto label_344978;
        }
    }
    ctx->pc = 0x344974u;
label_344974:
    // 0x344974: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x344974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_344978:
    // 0x344978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34497c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x34497cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x344980: 0x1000024f  b           . + 4 + (0x24F << 2)
    ctx->pc = 0x344980u;
    {
        const bool branch_taken_0x344980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344980u;
        // 0x344984: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344980) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344988u;
label_344988:
    // 0x344988: 0x1000024c  b           . + 4 + (0x24C << 2)
    ctx->pc = 0x344988u;
    {
        const bool branch_taken_0x344988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344988u;
        // 0x34498c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344988) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344990u;
label_344990:
    // 0x344990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x344990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x344994: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x344994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x344998: 0xae200660  sw          $zero, 0x660($s1)
    ctx->pc = 0x344998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1632), GPR_U32(ctx, 0));
    // 0x34499c: 0x26250660  addiu       $a1, $s1, 0x660
    ctx->pc = 0x34499cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x3449a0: 0xae200664  sw          $zero, 0x664($s1)
    ctx->pc = 0x3449a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1636), GPR_U32(ctx, 0));
    // 0x3449a4: 0xa2200668  sb          $zero, 0x668($s1)
    ctx->pc = 0x3449a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1640), (uint8_t)GPR_U32(ctx, 0));
    // 0x3449a8: 0x8e240650  lw          $a0, 0x650($s1)
    ctx->pc = 0x3449a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1616)));
    // 0x3449ac: 0xae2206ec  sw          $v0, 0x6EC($s1)
    ctx->pc = 0x3449acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1772), GPR_U32(ctx, 2));
    // 0x3449b0: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x3449B0u;
    SET_GPR_U32(ctx, 31, 0x3449B8u);
    ctx->pc = 0x3449B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449B0u;
    // 0x3449b4: 0xae2306e8  sw          $v1, 0x6E8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1768), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x3449B0u, 0x3449B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449B8u;
label_3449b8:
    // 0x3449b8: 0x10000240  b           . + 4 + (0x240 << 2)
    ctx->pc = 0x3449B8u;
    {
        const bool branch_taken_0x3449b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3449BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3449B8u;
        // 0x3449bc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3449b8) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3449C0u;
label_3449c0:
    // 0x3449c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3449c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3449c4: 0xae200660  sw          $zero, 0x660($s1)
    ctx->pc = 0x3449c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1632), GPR_U32(ctx, 0));
    // 0x3449c8: 0xae200664  sw          $zero, 0x664($s1)
    ctx->pc = 0x3449c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1636), GPR_U32(ctx, 0));
    // 0x3449cc: 0x26250660  addiu       $a1, $s1, 0x660
    ctx->pc = 0x3449ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x3449d0: 0xa2200668  sb          $zero, 0x668($s1)
    ctx->pc = 0x3449d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1640), (uint8_t)GPR_U32(ctx, 0));
    // 0x3449d4: 0xae2006ec  sw          $zero, 0x6EC($s1)
    ctx->pc = 0x3449d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1772), GPR_U32(ctx, 0));
    // 0x3449d8: 0x8e240650  lw          $a0, 0x650($s1)
    ctx->pc = 0x3449d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1616)));
    // 0x3449dc: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x3449DCu;
    SET_GPR_U32(ctx, 31, 0x3449E4u);
    ctx->pc = 0x3449E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3449DCu;
    // 0x3449e0: 0xae2206e8  sw          $v0, 0x6E8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1768), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x3449DCu, 0x3449E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3449E4u;
label_3449e4:
    // 0x3449e4: 0x10000235  b           . + 4 + (0x235 << 2)
    ctx->pc = 0x3449E4u;
    {
        const bool branch_taken_0x3449e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3449E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3449E4u;
        // 0x3449e8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3449e4) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3449ECu;
label_3449ec:
    // 0x3449ec: 0x8e2306e8  lw          $v1, 0x6E8($s1)
    ctx->pc = 0x3449ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1768)));
    // 0x3449f0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3449f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x3449f4: 0x10400232  beqz        $v0, . + 4 + (0x232 << 2)
    ctx->pc = 0x3449F4u;
    {
        const bool branch_taken_0x3449f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3449F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3449F4u;
        // 0x3449f8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3449f4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3449FCu;
    // 0x3449fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3449fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x344a00: 0x2442e670  addiu       $v0, $v0, -0x1990
    ctx->pc = 0x344a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960752));
    // 0x344a04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x344a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x344a08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x344a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x344a0c: 0x800008  jr          $a0
    ctx->pc = 0x344A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x344A14u: goto label_344a14;
            case 0x344A1Cu: goto label_344a1c;
            case 0x344A40u: goto label_344a40;
            case 0x344A64u: goto label_344a64;
            case 0x344A6Cu: goto label_344a6c;
            case 0x344A74u: goto label_344a74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344A0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x344A14u;
label_344a14:
    // 0x344a14: 0x10000229  b           . + 4 + (0x229 << 2)
    ctx->pc = 0x344A14u;
    {
        const bool branch_taken_0x344a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A14u;
        // 0x344a18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a14) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A1Cu;
label_344a1c:
    // 0x344a1c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x344a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x344a20: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344a24: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344a24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344a28: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344a2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344a30: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344A30u;
    SET_GPR_U32(ctx, 31, 0x344A38u);
    ctx->pc = 0x344A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344A30u;
    // 0x344a34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344A30u, 0x344A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A38u;
label_344a38:
    // 0x344a38: 0x10000220  b           . + 4 + (0x220 << 2)
    ctx->pc = 0x344A38u;
    {
        const bool branch_taken_0x344a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A38u;
        // 0x344a3c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a38) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A40u;
label_344a40:
    // 0x344a40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x344a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x344a44: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344a48: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344a4c: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344a50: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344a54: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344A54u;
    SET_GPR_U32(ctx, 31, 0x344A5Cu);
    ctx->pc = 0x344A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344A54u;
    // 0x344a58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344A54u, 0x344A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344A5Cu;
label_344a5c:
    // 0x344a5c: 0x10000217  b           . + 4 + (0x217 << 2)
    ctx->pc = 0x344A5Cu;
    {
        const bool branch_taken_0x344a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A5Cu;
        // 0x344a60: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a5c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A64u;
label_344a64:
    // 0x344a64: 0x10000215  b           . + 4 + (0x215 << 2)
    ctx->pc = 0x344A64u;
    {
        const bool branch_taken_0x344a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A64u;
        // 0x344a68: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a64) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A6Cu;
label_344a6c:
    // 0x344a6c: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x344A6Cu;
    {
        const bool branch_taken_0x344a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A6Cu;
        // 0x344a70: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a6c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A74u;
label_344a74:
    // 0x344a74: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x344A74u;
    {
        const bool branch_taken_0x344a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A74u;
        // 0x344a78: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a74) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344A7Cu;
label_344a7c:
    // 0x344a7c: 0x8e220650  lw          $v0, 0x650($s1)
    ctx->pc = 0x344a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1616)));
    // 0x344a80: 0x2444ffee  addiu       $a0, $v0, -0x12
    ctx->pc = 0x344a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x344a84: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x344a84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x344a88: 0x1060020d  beqz        $v1, . + 4 + (0x20D << 2)
    ctx->pc = 0x344A88u;
    {
        const bool branch_taken_0x344a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x344A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344A88u;
        // 0x344a8c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344a88) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344A90u;
    // 0x344a90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x344a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x344a94: 0x2442e690  addiu       $v0, $v0, -0x1970
    ctx->pc = 0x344a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960784));
    // 0x344a98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x344a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x344a9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x344a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x344aa0: 0x800008  jr          $a0
    ctx->pc = 0x344AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x344AA8u: goto label_344aa8;
            case 0x344B3Cu: goto label_344b3c;
            case 0x344B6Cu: goto label_344b6c;
            case 0x344BA0u: goto label_344ba0;
            case 0x344BD4u: goto label_344bd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344AA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x344AA8u;
label_344aa8:
    // 0x344aa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x344aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344aac: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344AACu;
    SET_GPR_U32(ctx, 31, 0x344AB4u);
    ctx->pc = 0x344AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AACu;
    // 0x344ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344AACu, 0x344AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AB4u;
label_344ab4:
    // 0x344ab4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x344ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344ab8: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x344AB8u;
    {
        const bool branch_taken_0x344ab8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x344ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344AB8u;
        // 0x344abc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ab8) {
            ctx->pc = 0x344AD4u;
            goto label_344ad4;
        }
    }
    ctx->pc = 0x344AC0u;
    // 0x344ac0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x344ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344ac4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x344ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x344ac8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344acc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x344ACCu;
    {
        const bool branch_taken_0x344acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344ACCu;
        // 0x344ad0: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344acc) {
            ctx->pc = 0x344B20u;
            goto label_344b20;
        }
    }
    ctx->pc = 0x344AD4u;
label_344ad4:
    // 0x344ad4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x344ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x344ad8: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x344ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x344adc: 0x262405c8  addiu       $a0, $s1, 0x5C8
    ctx->pc = 0x344adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1480));
    // 0x344ae0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x344ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x344ae4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x344AE4u;
    SET_GPR_U32(ctx, 31, 0x344AECu);
    ctx->pc = 0x344AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AE4u;
    // 0x344ae8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x344AE4u, 0x344AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AECu;
label_344aec:
    // 0x344aec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x344aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x344af0: 0x26240608  addiu       $a0, $s1, 0x608
    ctx->pc = 0x344af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1544));
    // 0x344af4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x344AF4u;
    SET_GPR_U32(ctx, 31, 0x344AFCu);
    ctx->pc = 0x344AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344AF4u;
    // 0x344af8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x344AF4u, 0x344AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344AFCu;
label_344afc:
    // 0x344afc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x344afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x344b00: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x344b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x344b04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x344b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344b08: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x344b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x344b0c: 0xae230628  sw          $v1, 0x628($s1)
    ctx->pc = 0x344b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1576), GPR_U32(ctx, 3));
    // 0x344b10: 0xae22062c  sw          $v0, 0x62C($s1)
    ctx->pc = 0x344b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1580), GPR_U32(ctx, 2));
    // 0x344b14: 0xae240630  sw          $a0, 0x630($s1)
    ctx->pc = 0x344b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1584), GPR_U32(ctx, 4));
    // 0x344b18: 0xae250634  sw          $a1, 0x634($s1)
    ctx->pc = 0x344b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1588), GPR_U32(ctx, 5));
    // 0x344b1c: 0xae3000f8  sw          $s0, 0xF8($s1)
    ctx->pc = 0x344b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 16));
label_344b20:
    // 0x344b20: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344b24: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344b28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344b2c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344B2Cu;
    SET_GPR_U32(ctx, 31, 0x344B34u);
    ctx->pc = 0x344B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B2Cu;
    // 0x344b30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344B2Cu, 0x344B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B34u;
label_344b34:
    // 0x344b34: 0x100001e2  b           . + 4 + (0x1E2 << 2)
    ctx->pc = 0x344B34u;
    {
        const bool branch_taken_0x344b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B34u;
        // 0x344b38: 0xae200654  sw          $zero, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b34) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344B3Cu;
label_344b3c:
    // 0x344b3c: 0x8e250554  lw          $a1, 0x554($s1)
    ctx->pc = 0x344b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1364)));
    // 0x344b40: 0x262204f4  addiu       $v0, $s1, 0x4F4
    ctx->pc = 0x344b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1268));
    // 0x344b44: 0x26230534  addiu       $v1, $s1, 0x534
    ctx->pc = 0x344b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1332));
    // 0x344b48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x344b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x344b4c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x344b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x344b50: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x344b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x344b54: 0xae250118  sw          $a1, 0x118($s1)
    ctx->pc = 0x344b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 5));
    // 0x344b58: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344B58u;
    SET_GPR_U32(ctx, 31, 0x344B60u);
    ctx->pc = 0x344B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B58u;
    // 0x344b5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344B58u, 0x344B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B60u;
label_344b60:
    // 0x344b60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x344b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344b64: 0x100001d5  b           . + 4 + (0x1D5 << 2)
    ctx->pc = 0x344B64u;
    {
        const bool branch_taken_0x344b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B64u;
        // 0x344b68: 0xae200654  sw          $zero, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b64) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344B6Cu;
label_344b6c:
    // 0x344b6c: 0x8e260554  lw          $a2, 0x554($s1)
    ctx->pc = 0x344b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1364)));
    // 0x344b70: 0x262204f4  addiu       $v0, $s1, 0x4F4
    ctx->pc = 0x344b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1268));
    // 0x344b74: 0xae200654  sw          $zero, 0x654($s1)
    ctx->pc = 0x344b74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
    // 0x344b78: 0x26230534  addiu       $v1, $s1, 0x534
    ctx->pc = 0x344b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1332));
    // 0x344b7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x344b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x344b80: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x344b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x344b84: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x344b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x344b88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x344b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344b8c: 0xae260118  sw          $a2, 0x118($s1)
    ctx->pc = 0x344b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 6));
    // 0x344b90: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344B90u;
    SET_GPR_U32(ctx, 31, 0x344B98u);
    ctx->pc = 0x344B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344B90u;
    // 0x344b94: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344B90u, 0x344B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344B98u;
label_344b98:
    // 0x344b98: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x344B98u;
    {
        const bool branch_taken_0x344b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344B98u;
        // 0x344b9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344b98) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344BA0u;
label_344ba0:
    // 0x344ba0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x344ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x344ba4: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344BA4u;
    SET_GPR_U32(ctx, 31, 0x344BACu);
    ctx->pc = 0x344BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BA4u;
    // 0x344ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344BA4u, 0x344BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344BACu;
label_344bac:
    // 0x344bac: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x344bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x344bb0: 0xae200654  sw          $zero, 0x654($s1)
    ctx->pc = 0x344bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
    // 0x344bb4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344bb8: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344bbc: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344bc0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344bc4: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344BC4u;
    SET_GPR_U32(ctx, 31, 0x344BCCu);
    ctx->pc = 0x344BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BC4u;
    // 0x344bc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344BC4u, 0x344BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344BCCu;
label_344bcc:
    // 0x344bcc: 0x100001bb  b           . + 4 + (0x1BB << 2)
    ctx->pc = 0x344BCCu;
    {
        const bool branch_taken_0x344bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344BCCu;
        // 0x344bd0: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344bcc) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344BD4u;
label_344bd4:
    // 0x344bd4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x344bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x344bd8: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344BD8u;
    SET_GPR_U32(ctx, 31, 0x344BE0u);
    ctx->pc = 0x344BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BD8u;
    // 0x344bdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344BD8u, 0x344BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344BE0u;
label_344be0:
    // 0x344be0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x344be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x344be4: 0xae200654  sw          $zero, 0x654($s1)
    ctx->pc = 0x344be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
    // 0x344be8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344bec: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344bf0: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344bf4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344bf8: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344BF8u;
    SET_GPR_U32(ctx, 31, 0x344C00u);
    ctx->pc = 0x344BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344BF8u;
    // 0x344bfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344BF8u, 0x344C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C00u;
label_344c00:
    // 0x344c00: 0x100001ae  b           . + 4 + (0x1AE << 2)
    ctx->pc = 0x344C00u;
    {
        const bool branch_taken_0x344c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C00u;
        // 0x344c04: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c00) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344C08u;
label_344c08:
    // 0x344c08: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x344c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x344c0c: 0x100001ab  b           . + 4 + (0x1AB << 2)
    ctx->pc = 0x344C0Cu;
    {
        const bool branch_taken_0x344c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C0Cu;
        // 0x344c10: 0xae200654  sw          $zero, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c0c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344C14u;
label_344c14:
    // 0x344c14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x344c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344c18: 0x8e240650  lw          $a0, 0x650($s1)
    ctx->pc = 0x344c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1616)));
    // 0x344c1c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x344c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x344c20: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x344C20u;
    {
        const bool branch_taken_0x344c20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x344C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C20u;
        // 0x344c24: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c20) {
            ctx->pc = 0x344C34u;
            goto label_344c34;
        }
    }
    ctx->pc = 0x344C28u;
    // 0x344c28: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x344c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x344c2c: 0x148201a5  bne         $a0, $v0, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x344C2Cu;
    {
        const bool branch_taken_0x344c2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x344C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C2Cu;
        // 0x344c30: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c2c) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344C34u;
label_344c34:
    // 0x344c34: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x344c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x344c38: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344c3c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x344c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x344c40: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x344c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x344c44: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344c48: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344C48u;
    SET_GPR_U32(ctx, 31, 0x344C50u);
    ctx->pc = 0x344C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C48u;
    // 0x344c4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344C48u, 0x344C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C50u;
label_344c50:
    // 0x344c50: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x344c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x344c54: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x344C54u;
    {
        const bool branch_taken_0x344c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C54u;
        // 0x344c58: 0xae200654  sw          $zero, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c54) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344C5Cu;
label_344c5c:
    // 0x344c5c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344C5Cu;
    SET_GPR_U32(ctx, 31, 0x344C64u);
    ctx->pc = 0x344C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C5Cu;
    // 0x344c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344C5Cu, 0x344C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C64u;
label_344c64:
    // 0x344c64: 0x10400196  beqz        $v0, . + 4 + (0x196 << 2)
    ctx->pc = 0x344C64u;
    {
        const bool branch_taken_0x344c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C64u;
        // 0x344c68: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c64) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344C6Cu;
    // 0x344c6c: 0x26250660  addiu       $a1, $s1, 0x660
    ctx->pc = 0x344c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x344c70: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x344c74: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344C74u;
    SET_GPR_U32(ctx, 31, 0x344C7Cu);
    ctx->pc = 0x344C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C74u;
    // 0x344c78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344C74u, 0x344C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C7Cu;
label_344c7c:
    // 0x344c7c: 0x1000018f  b           . + 4 + (0x18F << 2)
    ctx->pc = 0x344C7Cu;
    {
        const bool branch_taken_0x344c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C7Cu;
        // 0x344c80: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c7c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344C84u;
label_344c84:
    // 0x344c84: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344C84u;
    SET_GPR_U32(ctx, 31, 0x344C8Cu);
    ctx->pc = 0x344C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C84u;
    // 0x344c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344C84u, 0x344C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344C8Cu;
label_344c8c:
    // 0x344c8c: 0x1040018c  beqz        $v0, . + 4 + (0x18C << 2)
    ctx->pc = 0x344C8Cu;
    {
        const bool branch_taken_0x344c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C8Cu;
        // 0x344c90: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c8c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344C94u;
    // 0x344c94: 0x1000018a  b           . + 4 + (0x18A << 2)
    ctx->pc = 0x344C94u;
    {
        const bool branch_taken_0x344c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344C94u;
        // 0x344c98: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344c94) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344C9Cu;
label_344c9c:
    // 0x344c9c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344C9Cu;
    SET_GPR_U32(ctx, 31, 0x344CA4u);
    ctx->pc = 0x344CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344C9Cu;
    // 0x344ca0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344C9Cu, 0x344CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CA4u;
label_344ca4:
    // 0x344ca4: 0x10400186  beqz        $v0, . + 4 + (0x186 << 2)
    ctx->pc = 0x344CA4u;
    {
        const bool branch_taken_0x344ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CA4u;
        // 0x344ca8: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ca4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344CACu;
    // 0x344cac: 0x26250660  addiu       $a1, $s1, 0x660
    ctx->pc = 0x344cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x344cb0: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x344cb4: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344CB4u;
    SET_GPR_U32(ctx, 31, 0x344CBCu);
    ctx->pc = 0x344CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CB4u;
    // 0x344cb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344CB4u, 0x344CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CBCu;
label_344cbc:
    // 0x344cbc: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x344CBCu;
    {
        const bool branch_taken_0x344cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CBCu;
        // 0x344cc0: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344cbc) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344CC4u;
label_344cc4:
    // 0x344cc4: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344CC4u;
    SET_GPR_U32(ctx, 31, 0x344CCCu);
    ctx->pc = 0x344CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CC4u;
    // 0x344cc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344CC4u, 0x344CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CCCu;
label_344ccc:
    // 0x344ccc: 0x1040017c  beqz        $v0, . + 4 + (0x17C << 2)
    ctx->pc = 0x344CCCu;
    {
        const bool branch_taken_0x344ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CCCu;
        // 0x344cd0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ccc) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344CD4u;
    // 0x344cd4: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x344CD4u;
    {
        const bool branch_taken_0x344cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CD4u;
        // 0x344cd8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344cd4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344CDCu;
label_344cdc:
    // 0x344cdc: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344CDCu;
    SET_GPR_U32(ctx, 31, 0x344CE4u);
    ctx->pc = 0x344CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CDCu;
    // 0x344ce0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344CDCu, 0x344CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CE4u;
label_344ce4:
    // 0x344ce4: 0x10400176  beqz        $v0, . + 4 + (0x176 << 2)
    ctx->pc = 0x344CE4u;
    {
        const bool branch_taken_0x344ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CE4u;
        // 0x344ce8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ce4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344CECu;
    // 0x344cec: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344CECu;
    SET_GPR_U32(ctx, 31, 0x344CF4u);
    ctx->pc = 0x344CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CECu;
    // 0x344cf0: 0x262506f0  addiu       $a1, $s1, 0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344CECu, 0x344CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CF4u;
label_344cf4:
    // 0x344cf4: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x344CF4u;
    {
        const bool branch_taken_0x344cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344CF4u;
        // 0x344cf8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344cf4) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344CFCu;
label_344cfc:
    // 0x344cfc: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344CFCu;
    SET_GPR_U32(ctx, 31, 0x344D04u);
    ctx->pc = 0x344D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CFCu;
    // 0x344d00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344CFCu, 0x344D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D04u;
label_344d04:
    // 0x344d04: 0x1040016e  beqz        $v0, . + 4 + (0x16E << 2)
    ctx->pc = 0x344D04u;
    {
        const bool branch_taken_0x344d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D04u;
        // 0x344d08: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d04) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344D0Cu;
    // 0x344d0c: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344D0Cu;
    SET_GPR_U32(ctx, 31, 0x344D14u);
    ctx->pc = 0x344D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D0Cu;
    // 0x344d10: 0x262506f0  addiu       $a1, $s1, 0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344D0Cu, 0x344D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D14u;
label_344d14:
    // 0x344d14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x344d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344d18: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x344D18u;
    {
        const bool branch_taken_0x344d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D18u;
        // 0x344d1c: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d18) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344D20u;
label_344d20:
    // 0x344d20: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344D20u;
    SET_GPR_U32(ctx, 31, 0x344D28u);
    ctx->pc = 0x344D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D20u;
    // 0x344d24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344D20u, 0x344D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D28u;
label_344d28:
    // 0x344d28: 0x10400165  beqz        $v0, . + 4 + (0x165 << 2)
    ctx->pc = 0x344D28u;
    {
        const bool branch_taken_0x344d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D28u;
        // 0x344d2c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d28) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344D30u;
    // 0x344d30: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x344d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x344d34: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344d38: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344D38u;
    SET_GPR_U32(ctx, 31, 0x344D40u);
    ctx->pc = 0x344D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D38u;
    // 0x344d3c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344D38u, 0x344D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D40u;
label_344d40:
    // 0x344d40: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x344D40u;
    {
        const bool branch_taken_0x344d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D40u;
        // 0x344d44: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d40) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344D48u;
label_344d48:
    // 0x344d48: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344D48u;
    SET_GPR_U32(ctx, 31, 0x344D50u);
    ctx->pc = 0x344D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D48u;
    // 0x344d4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344D48u, 0x344D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D50u;
label_344d50:
    // 0x344d50: 0x1040015b  beqz        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x344D50u;
    {
        const bool branch_taken_0x344d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D50u;
        // 0x344d54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d50) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344D58u;
    // 0x344d58: 0x262506f0  addiu       $a1, $s1, 0x6F0
    ctx->pc = 0x344d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x344d5c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344d60: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344D60u;
    SET_GPR_U32(ctx, 31, 0x344D68u);
    ctx->pc = 0x344D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D60u;
    // 0x344d64: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344D60u, 0x344D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D68u;
label_344d68:
    // 0x344d68: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x344D68u;
    {
        const bool branch_taken_0x344d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D68u;
        // 0x344d6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d68) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344D70u;
label_344d70:
    // 0x344d70: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344D70u;
    SET_GPR_U32(ctx, 31, 0x344D78u);
    ctx->pc = 0x344D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D70u;
    // 0x344d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344D70u, 0x344D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D78u;
label_344d78:
    // 0x344d78: 0x10400151  beqz        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x344D78u;
    {
        const bool branch_taken_0x344d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D78u;
        // 0x344d7c: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d78) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344D80u;
    // 0x344d80: 0x26250660  addiu       $a1, $s1, 0x660
    ctx->pc = 0x344d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1632));
    // 0x344d84: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x344d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x344d88: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344D88u;
    SET_GPR_U32(ctx, 31, 0x344D90u);
    ctx->pc = 0x344D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D88u;
    // 0x344d8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344D88u, 0x344D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D90u;
label_344d90:
    // 0x344d90: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x344D90u;
    {
        const bool branch_taken_0x344d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D90u;
        // 0x344d94: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344d90) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344D98u;
label_344d98:
    // 0x344d98: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344D98u;
    SET_GPR_U32(ctx, 31, 0x344DA0u);
    ctx->pc = 0x344D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D98u;
    // 0x344d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344D98u, 0x344DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DA0u;
label_344da0:
    // 0x344da0: 0x10400147  beqz        $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x344DA0u;
    {
        const bool branch_taken_0x344da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DA0u;
        // 0x344da4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344da0) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344DA8u;
    // 0x344da8: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x344DA8u;
    {
        const bool branch_taken_0x344da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DA8u;
        // 0x344dac: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344da8) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344DB0u;
label_344db0:
    // 0x344db0: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344DB0u;
    SET_GPR_U32(ctx, 31, 0x344DB8u);
    ctx->pc = 0x344DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344DB0u;
    // 0x344db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344DB0u, 0x344DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DB8u;
label_344db8:
    // 0x344db8: 0x10400141  beqz        $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x344DB8u;
    {
        const bool branch_taken_0x344db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DB8u;
        // 0x344dbc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344db8) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344DC0u;
    // 0x344dc0: 0x2625048c  addiu       $a1, $s1, 0x48C
    ctx->pc = 0x344dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1164));
    // 0x344dc4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344dc8: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344dcc: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x344DCCu;
    {
        const bool branch_taken_0x344dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DCCu;
        // 0x344dd0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344dcc) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x344DD4u;
label_344dd4:
    // 0x344dd4: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344DD4u;
    SET_GPR_U32(ctx, 31, 0x344DDCu);
    ctx->pc = 0x344DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344DD4u;
    // 0x344dd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344DD4u, 0x344DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DDCu;
label_344ddc:
    // 0x344ddc: 0x10400138  beqz        $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x344DDCu;
    {
        const bool branch_taken_0x344ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DDCu;
        // 0x344de0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ddc) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344DE4u;
    // 0x344de4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x344DE4u;
    {
        const bool branch_taken_0x344de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DE4u;
        // 0x344de8: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344de4) {
            ctx->pc = 0x345030u;
            goto label_345030;
        }
    }
    ctx->pc = 0x344DECu;
label_344dec:
    // 0x344dec: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344DECu;
    SET_GPR_U32(ctx, 31, 0x344DF4u);
    ctx->pc = 0x344DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344DECu;
    // 0x344df0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344DECu, 0x344DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344DF4u;
label_344df4:
    // 0x344df4: 0x10400132  beqz        $v0, . + 4 + (0x132 << 2)
    ctx->pc = 0x344DF4u;
    {
        const bool branch_taken_0x344df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DF4u;
        // 0x344df8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344df4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344DFCu;
    // 0x344dfc: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x344DFCu;
    {
        const bool branch_taken_0x344dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344DFCu;
        // 0x344e00: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344dfc) {
            ctx->pc = 0x345030u;
            goto label_345030;
        }
    }
    ctx->pc = 0x344E04u;
label_344e04:
    // 0x344e04: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x344e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x344e08: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x344e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x344e0c: 0x8e260118  lw          $a2, 0x118($s1)
    ctx->pc = 0x344e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x344e10: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344e14: 0x8e25010c  lw          $a1, 0x10C($s1)
    ctx->pc = 0x344e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x344e18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x344e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344e1c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344e20: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344E20u;
    SET_GPR_U32(ctx, 31, 0x344E28u);
    ctx->pc = 0x344E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E20u;
    // 0x344e24: 0xae23011c  sw          $v1, 0x11C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344E20u, 0x344E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E28u;
label_344e28:
    // 0x344e28: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x344E28u;
    {
        const bool branch_taken_0x344e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E28u;
        // 0x344e2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e28) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344E30u;
label_344e30:
    // 0x344e30: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x344e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x344e34: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x344e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x344e38: 0x8e260118  lw          $a2, 0x118($s1)
    ctx->pc = 0x344e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x344e3c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344e40: 0x8e250114  lw          $a1, 0x114($s1)
    ctx->pc = 0x344e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x344e44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x344e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344e48: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344e48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344e4c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344E4Cu;
    SET_GPR_U32(ctx, 31, 0x344E54u);
    ctx->pc = 0x344E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E4Cu;
    // 0x344e50: 0xae23011c  sw          $v1, 0x11C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344E4Cu, 0x344E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E54u;
label_344e54:
    // 0x344e54: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x344E54u;
    {
        const bool branch_taken_0x344e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E54u;
        // 0x344e58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e54) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344E5Cu;
label_344e5c:
    // 0x344e5c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344E5Cu;
    SET_GPR_U32(ctx, 31, 0x344E64u);
    ctx->pc = 0x344E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E5Cu;
    // 0x344e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344E5Cu, 0x344E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E64u;
label_344e64:
    // 0x344e64: 0x10400116  beqz        $v0, . + 4 + (0x116 << 2)
    ctx->pc = 0x344E64u;
    {
        const bool branch_taken_0x344e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E64u;
        // 0x344e68: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e64) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344E6Cu;
    // 0x344e6c: 0x26250118  addiu       $a1, $s1, 0x118
    ctx->pc = 0x344e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    // 0x344e70: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344e74: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344e78: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x344E78u;
    {
        const bool branch_taken_0x344e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E78u;
        // 0x344e7c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e78) {
            ctx->pc = 0x34508Cu;
            goto label_34508c;
        }
    }
    ctx->pc = 0x344E80u;
label_344e80:
    // 0x344e80: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344E80u;
    SET_GPR_U32(ctx, 31, 0x344E88u);
    ctx->pc = 0x344E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344E80u;
    // 0x344e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344E80u, 0x344E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344E88u;
label_344e88:
    // 0x344e88: 0x1040010d  beqz        $v0, . + 4 + (0x10D << 2)
    ctx->pc = 0x344E88u;
    {
        const bool branch_taken_0x344e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344E88u;
        // 0x344e8c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344e88) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344E90u;
label_344e90:
    // 0x344e90: 0x26250118  addiu       $a1, $s1, 0x118
    ctx->pc = 0x344e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    // 0x344e94: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344e94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344e98: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344e9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_344ea0:
    // 0x344ea0: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344EA0u;
    SET_GPR_U32(ctx, 31, 0x344EA8u);
    ctx->pc = 0x344EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344EA0u;
    // 0x344ea4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344EA0u, 0x344EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344EA8u;
label_344ea8:
    // 0x344ea8: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x344EA8u;
    {
        const bool branch_taken_0x344ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344EA8u;
        // 0x344eac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ea8) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344EB0u;
label_344eb0:
    // 0x344eb0: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344EB0u;
    SET_GPR_U32(ctx, 31, 0x344EB8u);
    ctx->pc = 0x344EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344EB0u;
    // 0x344eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344EB0u, 0x344EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344EB8u;
label_344eb8:
    // 0x344eb8: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x344EB8u;
    {
        const bool branch_taken_0x344eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344EB8u;
        // 0x344ebc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344eb8) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344EC0u;
    // 0x344ec0: 0x8e230118  lw          $v1, 0x118($s1)
    ctx->pc = 0x344ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x344ec4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x344ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344ec8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x344ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344ecc: 0xae230554  sw          $v1, 0x554($s1)
    ctx->pc = 0x344eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1364), GPR_U32(ctx, 3));
label_344ed0:
    // 0x344ed0: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344ED0u;
    SET_GPR_U32(ctx, 31, 0x344ED8u);
    ctx->pc = 0x344ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344ED0u;
    // 0x344ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344ED0u, 0x344ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344ED8u;
label_344ed8:
    // 0x344ed8: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x344ED8u;
    {
        const bool branch_taken_0x344ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344ED8u;
        // 0x344edc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ed8) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344EE0u;
label_344ee0:
    // 0x344ee0: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344ee4: 0x26250118  addiu       $a1, $s1, 0x118
    ctx->pc = 0x344ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    // 0x344ee8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x344ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x344eec: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344EECu;
    SET_GPR_U32(ctx, 31, 0x344EF4u);
    ctx->pc = 0x344EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344EECu;
    // 0x344ef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344EECu, 0x344EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344EF4u;
label_344ef4:
    // 0x344ef4: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x344EF4u;
    {
        const bool branch_taken_0x344ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344EF4u;
        // 0x344ef8: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ef4) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344EFCu;
label_344efc:
    // 0x344efc: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344EFCu;
    SET_GPR_U32(ctx, 31, 0x344F04u);
    ctx->pc = 0x344F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344EFCu;
    // 0x344f00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344EFCu, 0x344F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F04u;
label_344f04:
    // 0x344f04: 0x104000ee  beqz        $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x344F04u;
    {
        const bool branch_taken_0x344f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F04u;
        // 0x344f08: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f04) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344F0Cu;
    // 0x344f0c: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x344F0Cu;
    {
        const bool branch_taken_0x344f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F0Cu;
        // 0x344f10: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f0c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344F14u;
label_344f14:
    // 0x344f14: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344F14u;
    SET_GPR_U32(ctx, 31, 0x344F1Cu);
    ctx->pc = 0x344F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F14u;
    // 0x344f18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344F14u, 0x344F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F1Cu;
label_344f1c:
    // 0x344f1c: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x344F1Cu;
    {
        const bool branch_taken_0x344f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F1Cu;
        // 0x344f20: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f1c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344F24u;
    // 0x344f24: 0x8e25010c  lw          $a1, 0x10C($s1)
    ctx->pc = 0x344f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x344f28: 0x8e260118  lw          $a2, 0x118($s1)
    ctx->pc = 0x344f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x344f2c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x344F2Cu;
    SET_GPR_U32(ctx, 31, 0x344F34u);
    ctx->pc = 0x344F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F2Cu;
    // 0x344f30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x344F2Cu, 0x344F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F34u;
label_344f34:
    // 0x344f34: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x344F34u;
    {
        const bool branch_taken_0x344f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F34u;
        // 0x344f38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f34) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344F3Cu;
label_344f3c:
    // 0x344f3c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344F3Cu;
    SET_GPR_U32(ctx, 31, 0x344F44u);
    ctx->pc = 0x344F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F3Cu;
    // 0x344f40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344F3Cu, 0x344F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F44u;
label_344f44:
    // 0x344f44: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x344F44u;
    {
        const bool branch_taken_0x344f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F44u;
        // 0x344f48: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f44) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x344F4Cu;
    // 0x344f4c: 0x8e250114  lw          $a1, 0x114($s1)
    ctx->pc = 0x344f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x344f50: 0x8e260118  lw          $a2, 0x118($s1)
    ctx->pc = 0x344f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x344f54: 0xc0d1b50  jal         func_346D40
    ctx->pc = 0x344F54u;
    SET_GPR_U32(ctx, 31, 0x344F5Cu);
    ctx->pc = 0x344F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F54u;
    // 0x344f58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346D40u, 0x344F54u, 0x344F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F5Cu;
label_344f5c:
    // 0x344f5c: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x344F5Cu;
    {
        const bool branch_taken_0x344f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F5Cu;
        // 0x344f60: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f5c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344F64u;
label_344f64:
    // 0x344f64: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344f68: 0xc0d1afa  jal         func_346BE8
    ctx->pc = 0x344F68u;
    SET_GPR_U32(ctx, 31, 0x344F70u);
    ctx->pc = 0x344F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F68u;
    // 0x344f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346BE8u, 0x344F68u, 0x344F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F70u;
label_344f70:
    // 0x344f70: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x344F70u;
    {
        const bool branch_taken_0x344f70 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x344F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344F70u;
        // 0x344f74: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344f70) {
            ctx->pc = 0x344F9Cu;
            goto label_344f9c;
        }
    }
    ctx->pc = 0x344F78u;
    // 0x344f78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x344f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x344f7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x344f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x344f80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x344f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x344f84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x344f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344f88: 0xc6210118  lwc1        $f1, 0x118($s1)
    ctx->pc = 0x344f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x344f8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x344f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x344f90: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x344f90u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x344f94: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344F94u;
    SET_GPR_U32(ctx, 31, 0x344F9Cu);
    ctx->pc = 0x344F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F94u;
    // 0x344f98: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344F94u, 0x344F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344F9Cu;
label_344f9c:
    // 0x344f9c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344F9Cu;
    SET_GPR_U32(ctx, 31, 0x344FA4u);
    ctx->pc = 0x344FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344F9Cu;
    // 0x344fa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344F9Cu, 0x344FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FA4u;
label_344fa4:
    // 0x344fa4: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x344FA4u;
    {
        const bool branch_taken_0x344fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344FA4u;
        // 0x344fa8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344fa4) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x344FACu;
    // 0x344fac: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x344facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x344fb0: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x344FB0u;
    {
        const bool branch_taken_0x344fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344FB0u;
        // 0x344fb4: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344fb0) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x344FB8u;
label_344fb8:
    // 0x344fb8: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x344fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344fbc: 0xc0d1b12  jal         func_346C48
    ctx->pc = 0x344FBCu;
    SET_GPR_U32(ctx, 31, 0x344FC4u);
    ctx->pc = 0x344FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344FBCu;
    // 0x344fc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346C48u, 0x344FBCu, 0x344FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FC4u;
label_344fc4:
    // 0x344fc4: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x344FC4u;
    {
        const bool branch_taken_0x344fc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x344FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344FC4u;
        // 0x344fc8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344fc4) {
            ctx->pc = 0x344FF0u;
            goto label_344ff0;
        }
    }
    ctx->pc = 0x344FCCu;
    // 0x344fcc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x344fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x344fd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x344fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x344fd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x344fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x344fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x344fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344fdc: 0xc6210118  lwc1        $f1, 0x118($s1)
    ctx->pc = 0x344fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x344fe0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x344fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x344fe4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x344fe4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x344fe8: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x344FE8u;
    SET_GPR_U32(ctx, 31, 0x344FF0u);
    ctx->pc = 0x344FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344FE8u;
    // 0x344fec: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x344FE8u, 0x344FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FF0u;
label_344ff0:
    // 0x344ff0: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x344FF0u;
    SET_GPR_U32(ctx, 31, 0x344FF8u);
    ctx->pc = 0x344FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344FF0u;
    // 0x344ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x344FF0u, 0x344FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344FF8u;
label_344ff8:
    // 0x344ff8: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x344FF8u;
    {
        const bool branch_taken_0x344ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x344FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344FF8u;
        // 0x344ffc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344ff8) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x345000u;
    // 0x345000: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x345000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x345004: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x345004u;
    {
        const bool branch_taken_0x345004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345004u;
        // 0x345008: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345004) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34500Cu;
label_34500c:
    // 0x34500c: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x34500Cu;
    {
        const bool branch_taken_0x34500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34500Cu;
        // 0x345010: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34500c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x345014u;
label_345014:
    // 0x345014: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x345014u;
    {
        const bool branch_taken_0x345014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345014u;
        // 0x345018: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345014) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x34501Cu;
label_34501c:
    // 0x34501c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34501cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x345020u;
    {
        const bool branch_taken_0x345020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345020u;
        // 0x345024: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345020) {
            ctx->pc = 0x345030u;
            goto label_345030;
        }
    }
    ctx->pc = 0x345028u;
label_345028:
    // 0x345028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x345028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34502c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x34502cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_345030:
    // 0x345030: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x345030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x345034: 0xae230650  sw          $v1, 0x650($s1)
    ctx->pc = 0x345034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1616), GPR_U32(ctx, 3));
    // 0x345038: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x345038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x34503c: 0xae220658  sw          $v0, 0x658($s1)
    ctx->pc = 0x34503cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1624), GPR_U32(ctx, 2));
    // 0x345040: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x345040u;
    {
        const bool branch_taken_0x345040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345040u;
        // 0x345044: 0xae220654  sw          $v0, 0x654($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345040) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345048u;
label_345048:
    // 0x345048: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x345048u;
    SET_GPR_U32(ctx, 31, 0x345050u);
    ctx->pc = 0x34504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345048u;
    // 0x34504c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x345048u, 0x345050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345050u;
label_345050:
    // 0x345050: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x345050u;
    {
        const bool branch_taken_0x345050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345050u;
        // 0x345054: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345050) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345058u;
    // 0x345058: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x345058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_34505c:
    // 0x34505c: 0xc0d1060  jal         func_344180
    ctx->pc = 0x34505Cu;
    SET_GPR_U32(ctx, 31, 0x345064u);
    ctx->pc = 0x345060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34505Cu;
    // 0x345060: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x34505Cu, 0x345064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345064u;
label_345064:
    // 0x345064: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x345064u;
    {
        const bool branch_taken_0x345064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345064u;
        // 0x345068: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345064) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x34506Cu;
label_34506c:
    // 0x34506c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x34506Cu;
    SET_GPR_U32(ctx, 31, 0x345074u);
    ctx->pc = 0x345070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34506Cu;
    // 0x345070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x34506Cu, 0x345074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345074u;
label_345074:
    // 0x345074: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x345074u;
    {
        const bool branch_taken_0x345074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345074u;
        // 0x345078: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345074) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x34507Cu;
    // 0x34507c: 0x262505c8  addiu       $a1, $s1, 0x5C8
    ctx->pc = 0x34507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1480));
    // 0x345080: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x345080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x345084: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x345084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x345088: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x345088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_34508c:
    // 0x34508c: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x34508Cu;
    SET_GPR_U32(ctx, 31, 0x345094u);
    ctx->pc = 0x345090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34508Cu;
    // 0x345090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x34508Cu, 0x345094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345094u;
label_345094:
    // 0x345094: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x345094u;
    {
        const bool branch_taken_0x345094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345094u;
        // 0x345098: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345094) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x34509Cu;
label_34509c:
    // 0x34509c: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x34509Cu;
    SET_GPR_U32(ctx, 31, 0x3450A4u);
    ctx->pc = 0x3450A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34509Cu;
    // 0x3450a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x34509Cu, 0x3450A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3450A4u;
label_3450a4:
    // 0x3450a4: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x3450A4u;
    {
        const bool branch_taken_0x3450a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3450A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3450A4u;
        // 0x3450a8: 0x26250558  addiu       $a1, $s1, 0x558 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3450a4) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3450ACu;
    // 0x3450ac: 0x8e2305b8  lw          $v1, 0x5B8($s1)
    ctx->pc = 0x3450acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1464)));
    // 0x3450b0: 0x8e2205bc  lw          $v0, 0x5BC($s1)
    ctx->pc = 0x3450b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1468)));
    // 0x3450b4: 0x26240598  addiu       $a0, $s1, 0x598
    ctx->pc = 0x3450b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1432));
    // 0x3450b8: 0x8e2805c0  lw          $t0, 0x5C0($s1)
    ctx->pc = 0x3450b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1472)));
    // 0x3450bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3450bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3450c0: 0x8e2705c4  lw          $a3, 0x5C4($s1)
    ctx->pc = 0x3450c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1476)));
    // 0x3450c4: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x3450c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3450c8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3450c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3450cc: 0xae250638  sw          $a1, 0x638($s1)
    ctx->pc = 0x3450ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1592), GPR_U32(ctx, 5));
    // 0x3450d0: 0xae24063c  sw          $a0, 0x63C($s1)
    ctx->pc = 0x3450d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1596), GPR_U32(ctx, 4));
    // 0x3450d4: 0x26250638  addiu       $a1, $s1, 0x638
    ctx->pc = 0x3450d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1592));
    // 0x3450d8: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x3450d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
    // 0x3450dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3450dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3450e0: 0xae230640  sw          $v1, 0x640($s1)
    ctx->pc = 0x3450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1600), GPR_U32(ctx, 3));
    // 0x3450e4: 0xae220644  sw          $v0, 0x644($s1)
    ctx->pc = 0x3450e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1604), GPR_U32(ctx, 2));
    // 0x3450e8: 0xae280648  sw          $t0, 0x648($s1)
    ctx->pc = 0x3450e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1608), GPR_U32(ctx, 8));
    // 0x3450ec: 0xc0d106a  jal         func_3441A8
    ctx->pc = 0x3450ECu;
    SET_GPR_U32(ctx, 31, 0x3450F4u);
    ctx->pc = 0x3450F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3450ECu;
    // 0x3450f0: 0xae27064c  sw          $a3, 0x64C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1612), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3441A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3441A8u, 0x3450ECu, 0x3450F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3450F4u;
label_3450f4:
    // 0x3450f4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x3450F4u;
    {
        const bool branch_taken_0x3450f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3450F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3450F4u;
        // 0x3450f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3450f4) {
            ctx->pc = 0x3452C4u;
            goto label_3452c4;
        }
    }
    ctx->pc = 0x3450FCu;
label_3450fc:
    // 0x3450fc: 0xc0d10a2  jal         func_344288
    ctx->pc = 0x3450FCu;
    SET_GPR_U32(ctx, 31, 0x345104u);
    ctx->pc = 0x345100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3450FCu;
    // 0x345100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344288u, 0x3450FCu, 0x345104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345104u;
label_345104:
    // 0x345104: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x345104u;
    {
        const bool branch_taken_0x345104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345104u;
        // 0x345108: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345104) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x34510Cu;
    // 0x34510c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x34510Cu;
    {
        const bool branch_taken_0x34510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34510Cu;
        // 0x345110: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34510c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345114u;
label_345114:
    // 0x345114: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x345114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x345118: 0xae200654  sw          $zero, 0x654($s1)
    ctx->pc = 0x345118u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
    // 0x34511c: 0xae20065c  sw          $zero, 0x65C($s1)
    ctx->pc = 0x34511cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1628), GPR_U32(ctx, 0));
    // 0x345120: 0xae2000f8  sw          $zero, 0xF8($s1)
    ctx->pc = 0x345120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
    // 0x345124: 0xae200108  sw          $zero, 0x108($s1)
    ctx->pc = 0x345124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 0));
    // 0x345128: 0xae200110  sw          $zero, 0x110($s1)
    ctx->pc = 0x345128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 0));
    // 0x34512c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34512Cu;
    {
        const bool branch_taken_0x34512c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34512Cu;
        // 0x345130: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34512c) {
            ctx->pc = 0x345140u;
            goto label_345140;
        }
    }
    ctx->pc = 0x345134u;
    // 0x345134: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x345134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x345138: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x345138u;
    {
        const bool branch_taken_0x345138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345138u;
        // 0x34513c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345138) {
            ctx->pc = 0x345200u;
            goto label_345200;
        }
    }
    ctx->pc = 0x345140u;
label_345140:
    // 0x345140: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x345140u;
    {
        const bool branch_taken_0x345140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345140u;
        // 0x345144: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345140) {
            ctx->pc = 0x345220u;
            goto label_345220;
        }
    }
    ctx->pc = 0x345148u;
label_345148:
    // 0x345148: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x345148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x34514c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34514cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345150: 0xc0d1ba4  jal         func_346E90
    ctx->pc = 0x345150u;
    SET_GPR_U32(ctx, 31, 0x345158u);
    ctx->pc = 0x345154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345150u;
    // 0x345154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346E90u, 0x345150u, 0x345158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345158u;
label_345158:
    // 0x345158: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x345158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34515c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x34515Cu;
    {
        const bool branch_taken_0x34515c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x345160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34515Cu;
        // 0x345160: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34515c) {
            ctx->pc = 0x34518Cu;
            goto label_34518c;
        }
    }
    ctx->pc = 0x345164u;
    // 0x345164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x345164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345168: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x345168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x34516c: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x34516cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x345170: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x345170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x345174: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x345174u;
    SET_GPR_U32(ctx, 31, 0x34517Cu);
    ctx->pc = 0x345178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345174u;
    // 0x345178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x345174u, 0x34517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34517Cu;
label_34517c:
    // 0x34517c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x34517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x345180: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x345180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x345184: 0xc0d1060  jal         func_344180
    ctx->pc = 0x345184u;
    SET_GPR_U32(ctx, 31, 0x34518Cu);
    ctx->pc = 0x345188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345184u;
    // 0x345188: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x345184u, 0x34518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34518Cu;
label_34518c:
    // 0x34518c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x34518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x345190: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x345190u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x345194: 0x441004a  bgez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x345194u;
    {
        const bool branch_taken_0x345194 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x345198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345194u;
        // 0x345198: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345194) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x34519Cu;
    // 0x34519c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x34519Cu;
    {
        const bool branch_taken_0x34519c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3451A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34519Cu;
        // 0x3451a0: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34519c) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3451A4u;
label_3451a4:
    // 0x3451a4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3451a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3451a8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x3451a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3451ac: 0x4410044  bgez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x3451ACu;
    {
        const bool branch_taken_0x3451ac = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3451B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3451ACu;
        // 0x3451b0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3451ac) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x3451B4u;
    // 0x3451b4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3451B4u;
    {
        const bool branch_taken_0x3451b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3451B4u;
        // 0x3451b8: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3451b4) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3451BCu;
label_3451bc:
    // 0x3451bc: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x3451bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3451c0: 0xc0d1c14  jal         func_347050
    ctx->pc = 0x3451C0u;
    SET_GPR_U32(ctx, 31, 0x3451C8u);
    ctx->pc = 0x3451C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3451C0u;
    // 0x3451c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347050u, 0x3451C0u, 0x3451C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3451C8u;
label_3451c8:
    // 0x3451c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3451c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3451cc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x3451ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3451d0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x3451D0u;
    {
        const bool branch_taken_0x3451d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3451D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3451D0u;
        // 0x3451d4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3451d0) {
            ctx->pc = 0x3452B0u;
            goto label_3452b0;
        }
    }
    ctx->pc = 0x3451D8u;
label_3451d8:
    // 0x3451d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3451d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3451dc: 0xae200654  sw          $zero, 0x654($s1)
    ctx->pc = 0x3451dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0));
    // 0x3451e0: 0xae20065c  sw          $zero, 0x65C($s1)
    ctx->pc = 0x3451e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1628), GPR_U32(ctx, 0));
    // 0x3451e4: 0xae2000f8  sw          $zero, 0xF8($s1)
    ctx->pc = 0x3451e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 0));
    // 0x3451e8: 0xae200108  sw          $zero, 0x108($s1)
    ctx->pc = 0x3451e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 0));
    // 0x3451ec: 0xae200110  sw          $zero, 0x110($s1)
    ctx->pc = 0x3451ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 0));
    // 0x3451f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3451F0u;
    {
        const bool branch_taken_0x3451f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3451F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3451F0u;
        // 0x3451f4: 0xae2000fc  sw          $zero, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3451f0) {
            ctx->pc = 0x345210u;
            goto label_345210;
        }
    }
    ctx->pc = 0x3451F8u;
    // 0x3451f8: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x3451f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x3451fc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x3451fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_345200:
    // 0x345200: 0xc0d1060  jal         func_344180
    ctx->pc = 0x345200u;
    SET_GPR_U32(ctx, 31, 0x345208u);
    ctx->pc = 0x345204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345200u;
    // 0x345204: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x345200u, 0x345208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345208u;
label_345208:
    // 0x345208: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x345208u;
    {
        const bool branch_taken_0x345208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345208u;
        // 0x34520c: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345208) {
            ctx->pc = 0x345228u;
            goto label_345228;
        }
    }
    ctx->pc = 0x345210u;
label_345210:
    // 0x345210: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x345210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x345214: 0xc0d1c14  jal         func_347050
    ctx->pc = 0x345214u;
    SET_GPR_U32(ctx, 31, 0x34521Cu);
    ctx->pc = 0x345218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345214u;
    // 0x345218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347050u, 0x345214u, 0x34521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34521Cu;
label_34521c:
    // 0x34521c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x34521cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_345220:
    // 0x345220: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x345220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x345224: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345228:
    // 0x345228: 0x8c43b2a8  lw          $v1, -0x4D58($v0)
    ctx->pc = 0x345228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947496)));
    // 0x34522c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x34522Cu;
    {
        const bool branch_taken_0x34522c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34522Cu;
        // 0x345230: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34522c) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345234u;
label_345234:
    // 0x345234: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x345234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x345238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x345238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34523c: 0xc0d1ba4  jal         func_346E90
    ctx->pc = 0x34523Cu;
    SET_GPR_U32(ctx, 31, 0x345244u);
    ctx->pc = 0x345240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34523Cu;
    // 0x345240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346E90u, 0x34523Cu, 0x345244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345244u;
label_345244:
    // 0x345244: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x345244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345248: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x345248u;
    {
        const bool branch_taken_0x345248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x34524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345248u;
        // 0x34524c: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345248) {
            ctx->pc = 0x345270u;
            goto label_345270;
        }
    }
    ctx->pc = 0x345250u;
    // 0x345250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x345250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345254: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x345254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x345258: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x345258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x34525c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x34525cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x345260: 0xc0d1b7a  jal         func_346DE8
    ctx->pc = 0x345260u;
    SET_GPR_U32(ctx, 31, 0x345268u);
    ctx->pc = 0x345264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345260u;
    // 0x345264: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346DE8u, 0x345260u, 0x345268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345268u;
label_345268:
    // 0x345268: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x345268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34526c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x34526cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_345270:
    // 0x345270: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x345270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x345274: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x345274u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x345278: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x345278u;
    {
        const bool branch_taken_0x345278 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x34527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345278u;
        // 0x34527c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345278) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345280u;
    // 0x345280: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x345280u;
    {
        const bool branch_taken_0x345280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345280u;
        // 0x345284: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345280) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x345288u;
label_345288:
    // 0x345288: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x345288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x34528c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x34528cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x345290: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x345290u;
    {
        const bool branch_taken_0x345290 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x345294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345290u;
        // 0x345294: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345290) {
            ctx->pc = 0x3452C0u;
            goto label_3452c0;
        }
    }
    ctx->pc = 0x345298u;
    // 0x345298: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x345298u;
    {
        const bool branch_taken_0x345298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345298u;
        // 0x34529c: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345298) {
            ctx->pc = 0x3452BCu;
            goto label_3452bc;
        }
    }
    ctx->pc = 0x3452A0u;
label_3452a0:
    // 0x3452a0: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x3452a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3452a4: 0xc0d1c14  jal         func_347050
    ctx->pc = 0x3452A4u;
    SET_GPR_U32(ctx, 31, 0x3452ACu);
    ctx->pc = 0x3452A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3452A4u;
    // 0x3452a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347050u, 0x3452A4u, 0x3452ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3452ACu;
label_3452ac:
    // 0x3452ac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x3452acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3452b0:
    // 0x3452b0: 0xc0d1060  jal         func_344180
    ctx->pc = 0x3452B0u;
    SET_GPR_U32(ctx, 31, 0x3452B8u);
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x3452B0u, 0x3452B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3452B8u;
label_3452b8:
    // 0x3452b8: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x3452b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_3452bc:
    // 0x3452bc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3452bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3452c0:
    // 0x3452c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3452c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3452c4:
    // 0x3452c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3452c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3452c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3452c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3452cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3452ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3452d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3452D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3452D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3452D0u;
        // 0x3452d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3452D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3452D8u;
}
