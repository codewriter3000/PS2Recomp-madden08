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

// Function: sub_00597690
// Address: 0x597690 - 0x597878
void sub_00597690_0x597690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00597690_0x597690");
#endif

    switch (ctx->pc) {
        case 0x597690u: goto label_597690;
        case 0x597694u: goto label_597694;
        case 0x597698u: goto label_597698;
        case 0x59769cu: goto label_59769c;
        case 0x5976a0u: goto label_5976a0;
        case 0x5976a4u: goto label_5976a4;
        case 0x5976a8u: goto label_5976a8;
        case 0x5976acu: goto label_5976ac;
        case 0x5976b0u: goto label_5976b0;
        case 0x5976b4u: goto label_5976b4;
        case 0x5976b8u: goto label_5976b8;
        case 0x5976bcu: goto label_5976bc;
        case 0x5976c0u: goto label_5976c0;
        case 0x5976c4u: goto label_5976c4;
        case 0x5976c8u: goto label_5976c8;
        case 0x5976ccu: goto label_5976cc;
        case 0x5976d0u: goto label_5976d0;
        case 0x5976d4u: goto label_5976d4;
        case 0x5976d8u: goto label_5976d8;
        case 0x5976dcu: goto label_5976dc;
        case 0x5976e0u: goto label_5976e0;
        case 0x5976e4u: goto label_5976e4;
        case 0x5976e8u: goto label_5976e8;
        case 0x5976ecu: goto label_5976ec;
        case 0x5976f0u: goto label_5976f0;
        case 0x5976f4u: goto label_5976f4;
        case 0x5976f8u: goto label_5976f8;
        case 0x5976fcu: goto label_5976fc;
        case 0x597700u: goto label_597700;
        case 0x597704u: goto label_597704;
        case 0x597708u: goto label_597708;
        case 0x59770cu: goto label_59770c;
        case 0x597710u: goto label_597710;
        case 0x597714u: goto label_597714;
        case 0x597718u: goto label_597718;
        case 0x59771cu: goto label_59771c;
        case 0x597720u: goto label_597720;
        case 0x597724u: goto label_597724;
        case 0x597728u: goto label_597728;
        case 0x59772cu: goto label_59772c;
        case 0x597730u: goto label_597730;
        case 0x597734u: goto label_597734;
        case 0x597738u: goto label_597738;
        case 0x59773cu: goto label_59773c;
        case 0x597740u: goto label_597740;
        case 0x597744u: goto label_597744;
        case 0x597748u: goto label_597748;
        case 0x59774cu: goto label_59774c;
        case 0x597750u: goto label_597750;
        case 0x597754u: goto label_597754;
        case 0x597758u: goto label_597758;
        case 0x59775cu: goto label_59775c;
        case 0x597760u: goto label_597760;
        case 0x597764u: goto label_597764;
        case 0x597768u: goto label_597768;
        case 0x59776cu: goto label_59776c;
        case 0x597770u: goto label_597770;
        case 0x597774u: goto label_597774;
        case 0x597778u: goto label_597778;
        case 0x59777cu: goto label_59777c;
        case 0x597780u: goto label_597780;
        case 0x597784u: goto label_597784;
        case 0x597788u: goto label_597788;
        case 0x59778cu: goto label_59778c;
        case 0x597790u: goto label_597790;
        case 0x597794u: goto label_597794;
        case 0x597798u: goto label_597798;
        case 0x59779cu: goto label_59779c;
        case 0x5977a0u: goto label_5977a0;
        case 0x5977a4u: goto label_5977a4;
        case 0x5977a8u: goto label_5977a8;
        case 0x5977acu: goto label_5977ac;
        case 0x5977b0u: goto label_5977b0;
        case 0x5977b4u: goto label_5977b4;
        case 0x5977b8u: goto label_5977b8;
        case 0x5977bcu: goto label_5977bc;
        case 0x5977c0u: goto label_5977c0;
        case 0x5977c4u: goto label_5977c4;
        case 0x5977c8u: goto label_5977c8;
        case 0x5977ccu: goto label_5977cc;
        case 0x5977d0u: goto label_5977d0;
        case 0x5977d4u: goto label_5977d4;
        case 0x5977d8u: goto label_5977d8;
        case 0x5977dcu: goto label_5977dc;
        case 0x5977e0u: goto label_5977e0;
        case 0x5977e4u: goto label_5977e4;
        case 0x5977e8u: goto label_5977e8;
        case 0x5977ecu: goto label_5977ec;
        case 0x5977f0u: goto label_5977f0;
        case 0x5977f4u: goto label_5977f4;
        case 0x5977f8u: goto label_5977f8;
        case 0x5977fcu: goto label_5977fc;
        case 0x597800u: goto label_597800;
        case 0x597804u: goto label_597804;
        case 0x597808u: goto label_597808;
        case 0x59780cu: goto label_59780c;
        case 0x597810u: goto label_597810;
        case 0x597814u: goto label_597814;
        case 0x597818u: goto label_597818;
        case 0x59781cu: goto label_59781c;
        case 0x597820u: goto label_597820;
        case 0x597824u: goto label_597824;
        case 0x597828u: goto label_597828;
        case 0x59782cu: goto label_59782c;
        case 0x597830u: goto label_597830;
        case 0x597834u: goto label_597834;
        case 0x597838u: goto label_597838;
        case 0x59783cu: goto label_59783c;
        case 0x597840u: goto label_597840;
        case 0x597844u: goto label_597844;
        case 0x597848u: goto label_597848;
        case 0x59784cu: goto label_59784c;
        case 0x597850u: goto label_597850;
        case 0x597854u: goto label_597854;
        case 0x597858u: goto label_597858;
        case 0x59785cu: goto label_59785c;
        case 0x597860u: goto label_597860;
        case 0x597864u: goto label_597864;
        case 0x597868u: goto label_597868;
        case 0x59786cu: goto label_59786c;
        case 0x597870u: goto label_597870;
        case 0x597874u: goto label_597874;
        default: break;
    }

    ctx->pc = 0x597690u;

label_597690:
    // 0x597690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x597690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_597694:
    // 0x597694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x597694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_597698:
    // 0x597698: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x597698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
label_59769c:
    // 0x59769c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59769cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5976a0:
    // 0x5976a0: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x5976a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
label_5976a4:
    // 0x5976a4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5976a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5976a8:
    // 0x5976a8: 0xa7a6000a  sh          $a2, 0xA($sp)
    ctx->pc = 0x5976a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 6));
label_5976ac:
    // 0x5976ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5976acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5976b0:
    // 0x5976b0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x5976b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_5976b4:
    // 0x5976b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5976b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_5976b8:
    // 0x5976b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5976b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5976bc:
    // 0x5976bc: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x5976bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_5976c0:
    // 0x5976c0: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x5976c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
label_5976c4:
    // 0x5976c4: 0xc1f35b4  jal         func_7CD6D0
label_5976c8:
    if (ctx->pc == 0x5976C8u) {
        ctx->pc = 0x5976C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5976C4u;
        // 0x5976c8: 0xafaa000c  sw          $t2, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5976CCu;
        goto label_5976cc;
    }
    ctx->pc = 0x5976C4u;
    SET_GPR_U32(ctx, 31, 0x5976CCu);
    ctx->pc = 0x5976C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5976C4u;
    // 0x5976c8: 0xafaa000c  sw          $t2, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x5976C4u, 0x5976CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5976CCu;
label_5976cc:
    // 0x5976cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5976ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5976d0:
    // 0x5976d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5976d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5976d4:
    // 0x5976d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5976d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5976d8:
    // 0x5976d8: 0xc1f3614  jal         func_7CD850
label_5976dc:
    if (ctx->pc == 0x5976DCu) {
        ctx->pc = 0x5976DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5976D8u;
        // 0x5976dc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5976E0u;
        goto label_5976e0;
    }
    ctx->pc = 0x5976D8u;
    SET_GPR_U32(ctx, 31, 0x5976E0u);
    ctx->pc = 0x5976DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5976D8u;
    // 0x5976dc: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x5976D8u, 0x5976E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5976E0u;
label_5976e0:
    // 0x5976e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5976e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5976e4:
    // 0x5976e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5976e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5976e8:
    // 0x5976e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5976e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5976ec:
    // 0x5976ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5976ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_5976f0:
    // 0x5976f0: 0x3e00008  jr          $ra
label_5976f4:
    if (ctx->pc == 0x5976F4u) {
        ctx->pc = 0x5976F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5976F0u;
        // 0x5976f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5976F8u;
        goto label_5976f8;
    }
    ctx->pc = 0x5976F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5976F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5976F0u;
        // 0x5976f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5976F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5976F8u;
label_5976f8:
    // 0x5976f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5976f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5976fc:
    // 0x5976fc: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x5976fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
label_597700:
    // 0x597700: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x597700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_597704:
    // 0x597704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x597704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_597708:
    // 0x597708: 0xc14df20  jal         func_537C80
label_59770c:
    if (ctx->pc == 0x59770Cu) {
        ctx->pc = 0x59770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597708u;
        // 0x59770c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597710u;
        goto label_597710;
    }
    ctx->pc = 0x597708u;
    SET_GPR_U32(ctx, 31, 0x597710u);
    ctx->pc = 0x59770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597708u;
    // 0x59770c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x597708u, 0x597710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597710u;
label_597710:
    // 0x597710: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x597710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_597714:
    // 0x597714: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x597714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_597718:
    // 0x597718: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_59771c:
    // 0x59771c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x59771cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_597720:
    // 0x597720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x597720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_597724:
    // 0x597724: 0x24845148  addiu       $a0, $a0, 0x5148
    ctx->pc = 0x597724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20808));
label_597728:
    // 0x597728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_59772c:
    // 0x59772c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x59772cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_597730:
    // 0x597730: 0x94c20014  lhu         $v0, 0x14($a2)
    ctx->pc = 0x597730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
label_597734:
    // 0x597734: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x597734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_597738:
    // 0x597738: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x597738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_59773c:
    // 0x59773c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x59773cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_597740:
    // 0x597740: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x597740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_597744:
    // 0x597744: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_597748:
    if (ctx->pc == 0x597748u) {
        ctx->pc = 0x597748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597744u;
        // 0x597748: 0xc4c10024  lwc1        $f1, 0x24($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x59774Cu;
        goto label_59774c;
    }
    ctx->pc = 0x597744u;
    {
        const bool branch_taken_0x597744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597744) {
            ctx->pc = 0x597748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597744u;
            // 0x597748: 0xc4c10024  lwc1        $f1, 0x24($a2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59775Cu;
            goto label_59775c;
        }
    }
    ctx->pc = 0x59774Cu;
label_59774c:
    // 0x59774c: 0x40f809  jalr        $v0
label_597750:
    if (ctx->pc == 0x597750u) {
        ctx->pc = 0x597750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59774Cu;
        // 0x597750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597754u;
        goto label_597754;
    }
    ctx->pc = 0x59774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x597754u);
        ctx->pc = 0x597750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59774Cu;
        // 0x597750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59774Cu, 0x597754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x597754u;
label_597754:
    // 0x597754: 0x10000011  b           . + 4 + (0x11 << 2)
label_597758:
    if (ctx->pc == 0x597758u) {
        ctx->pc = 0x597758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597754u;
        // 0x597758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59775Cu;
        goto label_59775c;
    }
    ctx->pc = 0x597754u;
    {
        const bool branch_taken_0x597754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597754u;
        // 0x597758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597754) {
            ctx->pc = 0x59779Cu;
            goto label_59779c;
        }
    }
    ctx->pc = 0x59775Cu;
label_59775c:
    // 0x59775c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x59775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_597760:
    // 0x597760: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_597764:
    // 0x597764: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x597764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_597768:
    // 0x597768: 0xc4c00028  lwc1        $f0, 0x28($a2)
    ctx->pc = 0x597768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59776c:
    // 0x59776c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x59776cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_597770:
    // 0x597770: 0xc4c1002c  lwc1        $f1, 0x2C($a2)
    ctx->pc = 0x597770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597774:
    // 0x597774: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x597774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_597778:
    // 0x597778: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x597778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59777c:
    // 0x59777c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x59777cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_597780:
    // 0x597780: 0xc4c10034  lwc1        $f1, 0x34($a2)
    ctx->pc = 0x597780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597784:
    // 0x597784: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x597784u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_597788:
    // 0x597788: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x597788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59778c:
    // 0x59778c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x59778cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_597790:
    // 0x597790: 0xc1544b8  jal         func_5512E0
label_597794:
    if (ctx->pc == 0x597794u) {
        ctx->pc = 0x597794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597790u;
        // 0x597794: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597798u;
        goto label_597798;
    }
    ctx->pc = 0x597790u;
    SET_GPR_U32(ctx, 31, 0x597798u);
    ctx->pc = 0x597794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597790u;
    // 0x597794: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x597790u, 0x597798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597798u;
label_597798:
    // 0x597798: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x597798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59779c:
    // 0x59779c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59779cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_5977a0:
    // 0x5977a0: 0x3e00008  jr          $ra
label_5977a4:
    if (ctx->pc == 0x5977A4u) {
        ctx->pc = 0x5977A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977A0u;
        // 0x5977a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977A8u;
        goto label_5977a8;
    }
    ctx->pc = 0x5977A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5977A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977A0u;
        // 0x5977a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5977A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5977A8u;
label_5977a8:
    // 0x5977a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5977a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5977ac:
    // 0x5977ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5977acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5977b0:
    // 0x5977b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5977b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_5977b4:
    // 0x5977b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5977b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5977b8:
    // 0x5977b8: 0xc14745a  jal         func_51D168
label_5977bc:
    if (ctx->pc == 0x5977BCu) {
        ctx->pc = 0x5977BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977B8u;
        // 0x5977bc: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977C0u;
        goto label_5977c0;
    }
    ctx->pc = 0x5977B8u;
    SET_GPR_U32(ctx, 31, 0x5977C0u);
    ctx->pc = 0x5977BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5977B8u;
    // 0x5977bc: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x5977B8u, 0x5977C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5977C0u;
label_5977c0:
    // 0x5977c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5977c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5977c4:
    // 0x5977c4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x5977c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5977c8:
    // 0x5977c8: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x5977c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_5977cc:
    // 0x5977cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5977ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_5977d0:
    // 0x5977d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5977d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5977d4:
    // 0x5977d4: 0x24845148  addiu       $a0, $a0, 0x5148
    ctx->pc = 0x5977d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20808));
label_5977d8:
    // 0x5977d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5977d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5977dc:
    // 0x5977dc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x5977dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5977e0:
    // 0x5977e0: 0x95020014  lhu         $v0, 0x14($t0)
    ctx->pc = 0x5977e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 20)));
label_5977e4:
    // 0x5977e4: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x5977e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_5977e8:
    // 0x5977e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5977e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5977ec:
    // 0x5977ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5977ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5977f0:
    // 0x5977f0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x5977f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_5977f4:
    // 0x5977f4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
label_5977f8:
    if (ctx->pc == 0x5977F8u) {
        ctx->pc = 0x5977F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977F4u;
        // 0x5977f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977FCu;
        goto label_5977fc;
    }
    ctx->pc = 0x5977F4u;
    {
        const bool branch_taken_0x5977f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5977F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977F4u;
        // 0x5977f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5977f4) {
            ctx->pc = 0x597864u;
            goto label_597864;
        }
    }
    ctx->pc = 0x5977FCu;
label_5977fc:
    // 0x5977fc: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x5977fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_597800:
    // 0x597800: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_597804:
    if (ctx->pc == 0x597804u) {
        ctx->pc = 0x597804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597800u;
        // 0x597804: 0xc5000024  lwc1        $f0, 0x24($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597808u;
        goto label_597808;
    }
    ctx->pc = 0x597800u;
    {
        const bool branch_taken_0x597800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597800) {
            ctx->pc = 0x597804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597800u;
            // 0x597804: 0xc5000024  lwc1        $f0, 0x24($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x597818u;
            goto label_597818;
        }
    }
    ctx->pc = 0x597808u;
label_597808:
    // 0x597808: 0x40f809  jalr        $v0
label_59780c:
    if (ctx->pc == 0x59780Cu) {
        ctx->pc = 0x59780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597808u;
        // 0x59780c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597810u;
        goto label_597810;
    }
    ctx->pc = 0x597808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x597810u);
        ctx->pc = 0x59780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597808u;
        // 0x59780c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597808u, 0x597810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x597810u;
label_597810:
    // 0x597810: 0x10000015  b           . + 4 + (0x15 << 2)
label_597814:
    if (ctx->pc == 0x597814u) {
        ctx->pc = 0x597814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597810u;
        // 0x597814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597818u;
        goto label_597818;
    }
    ctx->pc = 0x597810u;
    {
        const bool branch_taken_0x597810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597810u;
        // 0x597814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597810) {
            ctx->pc = 0x597868u;
            goto label_597868;
        }
    }
    ctx->pc = 0x597818u;
label_597818:
    // 0x597818: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x597818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_59781c:
    // 0x59781c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59781cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_597820:
    // 0x597820: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_597824:
    // 0x597824: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_597828:
    // 0x597828: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x597828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_59782c:
    // 0x59782c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59782cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_597830:
    // 0x597830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x597830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_597834:
    // 0x597834: 0xc5000028  lwc1        $f0, 0x28($t0)
    ctx->pc = 0x597834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597838:
    // 0x597838: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x597838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_59783c:
    // 0x59783c: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x59783cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597840:
    // 0x597840: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x597840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_597844:
    // 0x597844: 0xc5000030  lwc1        $f0, 0x30($t0)
    ctx->pc = 0x597844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597848:
    // 0x597848: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x597848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_59784c:
    // 0x59784c: 0xc5010034  lwc1        $f1, 0x34($t0)
    ctx->pc = 0x59784cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597850:
    // 0x597850: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x597850u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_597854:
    // 0x597854: 0xc5000038  lwc1        $f0, 0x38($t0)
    ctx->pc = 0x597854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597858:
    // 0x597858: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x597858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_59785c:
    // 0x59785c: 0xc1478b0  jal         func_51E2C0
label_597860:
    if (ctx->pc == 0x597860u) {
        ctx->pc = 0x597860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59785Cu;
        // 0x597860: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597864u;
        goto label_597864;
    }
    ctx->pc = 0x59785Cu;
    SET_GPR_U32(ctx, 31, 0x597864u);
    ctx->pc = 0x597860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59785Cu;
    // 0x597860: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E2C0u, 0x59785Cu, 0x597864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597864u;
label_597864:
    // 0x597864: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x597864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_597868:
    // 0x597868: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x597868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_59786c:
    // 0x59786c: 0x3e00008  jr          $ra
label_597870:
    if (ctx->pc == 0x597870u) {
        ctx->pc = 0x597870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59786Cu;
        // 0x597870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597874u;
        goto label_597874;
    }
    ctx->pc = 0x59786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59786Cu;
        // 0x597870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597874u;
label_597874:
    // 0x597874: 0x0  nop
    ctx->pc = 0x597874u;
    // NOP
}
