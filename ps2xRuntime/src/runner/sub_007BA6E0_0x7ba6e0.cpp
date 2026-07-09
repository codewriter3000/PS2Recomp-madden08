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

// Function: sub_007BA6E0
// Address: 0x7ba6e0 - 0x7ba920
void sub_007BA6E0_0x7ba6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BA6E0_0x7ba6e0");
#endif

    switch (ctx->pc) {
        case 0x7ba6e0u: goto label_7ba6e0;
        case 0x7ba6e4u: goto label_7ba6e4;
        case 0x7ba6e8u: goto label_7ba6e8;
        case 0x7ba6ecu: goto label_7ba6ec;
        case 0x7ba6f0u: goto label_7ba6f0;
        case 0x7ba6f4u: goto label_7ba6f4;
        case 0x7ba6f8u: goto label_7ba6f8;
        case 0x7ba6fcu: goto label_7ba6fc;
        case 0x7ba700u: goto label_7ba700;
        case 0x7ba704u: goto label_7ba704;
        case 0x7ba708u: goto label_7ba708;
        case 0x7ba70cu: goto label_7ba70c;
        case 0x7ba710u: goto label_7ba710;
        case 0x7ba714u: goto label_7ba714;
        case 0x7ba718u: goto label_7ba718;
        case 0x7ba71cu: goto label_7ba71c;
        case 0x7ba720u: goto label_7ba720;
        case 0x7ba724u: goto label_7ba724;
        case 0x7ba728u: goto label_7ba728;
        case 0x7ba72cu: goto label_7ba72c;
        case 0x7ba730u: goto label_7ba730;
        case 0x7ba734u: goto label_7ba734;
        case 0x7ba738u: goto label_7ba738;
        case 0x7ba73cu: goto label_7ba73c;
        case 0x7ba740u: goto label_7ba740;
        case 0x7ba744u: goto label_7ba744;
        case 0x7ba748u: goto label_7ba748;
        case 0x7ba74cu: goto label_7ba74c;
        case 0x7ba750u: goto label_7ba750;
        case 0x7ba754u: goto label_7ba754;
        case 0x7ba758u: goto label_7ba758;
        case 0x7ba75cu: goto label_7ba75c;
        case 0x7ba760u: goto label_7ba760;
        case 0x7ba764u: goto label_7ba764;
        case 0x7ba768u: goto label_7ba768;
        case 0x7ba76cu: goto label_7ba76c;
        case 0x7ba770u: goto label_7ba770;
        case 0x7ba774u: goto label_7ba774;
        case 0x7ba778u: goto label_7ba778;
        case 0x7ba77cu: goto label_7ba77c;
        case 0x7ba780u: goto label_7ba780;
        case 0x7ba784u: goto label_7ba784;
        case 0x7ba788u: goto label_7ba788;
        case 0x7ba78cu: goto label_7ba78c;
        case 0x7ba790u: goto label_7ba790;
        case 0x7ba794u: goto label_7ba794;
        case 0x7ba798u: goto label_7ba798;
        case 0x7ba79cu: goto label_7ba79c;
        case 0x7ba7a0u: goto label_7ba7a0;
        case 0x7ba7a4u: goto label_7ba7a4;
        case 0x7ba7a8u: goto label_7ba7a8;
        case 0x7ba7acu: goto label_7ba7ac;
        case 0x7ba7b0u: goto label_7ba7b0;
        case 0x7ba7b4u: goto label_7ba7b4;
        case 0x7ba7b8u: goto label_7ba7b8;
        case 0x7ba7bcu: goto label_7ba7bc;
        case 0x7ba7c0u: goto label_7ba7c0;
        case 0x7ba7c4u: goto label_7ba7c4;
        case 0x7ba7c8u: goto label_7ba7c8;
        case 0x7ba7ccu: goto label_7ba7cc;
        case 0x7ba7d0u: goto label_7ba7d0;
        case 0x7ba7d4u: goto label_7ba7d4;
        case 0x7ba7d8u: goto label_7ba7d8;
        case 0x7ba7dcu: goto label_7ba7dc;
        case 0x7ba7e0u: goto label_7ba7e0;
        case 0x7ba7e4u: goto label_7ba7e4;
        case 0x7ba7e8u: goto label_7ba7e8;
        case 0x7ba7ecu: goto label_7ba7ec;
        case 0x7ba7f0u: goto label_7ba7f0;
        case 0x7ba7f4u: goto label_7ba7f4;
        case 0x7ba7f8u: goto label_7ba7f8;
        case 0x7ba7fcu: goto label_7ba7fc;
        case 0x7ba800u: goto label_7ba800;
        case 0x7ba804u: goto label_7ba804;
        case 0x7ba808u: goto label_7ba808;
        case 0x7ba80cu: goto label_7ba80c;
        case 0x7ba810u: goto label_7ba810;
        case 0x7ba814u: goto label_7ba814;
        case 0x7ba818u: goto label_7ba818;
        case 0x7ba81cu: goto label_7ba81c;
        case 0x7ba820u: goto label_7ba820;
        case 0x7ba824u: goto label_7ba824;
        case 0x7ba828u: goto label_7ba828;
        case 0x7ba82cu: goto label_7ba82c;
        case 0x7ba830u: goto label_7ba830;
        case 0x7ba834u: goto label_7ba834;
        case 0x7ba838u: goto label_7ba838;
        case 0x7ba83cu: goto label_7ba83c;
        case 0x7ba840u: goto label_7ba840;
        case 0x7ba844u: goto label_7ba844;
        case 0x7ba848u: goto label_7ba848;
        case 0x7ba84cu: goto label_7ba84c;
        case 0x7ba850u: goto label_7ba850;
        case 0x7ba854u: goto label_7ba854;
        case 0x7ba858u: goto label_7ba858;
        case 0x7ba85cu: goto label_7ba85c;
        case 0x7ba860u: goto label_7ba860;
        case 0x7ba864u: goto label_7ba864;
        case 0x7ba868u: goto label_7ba868;
        case 0x7ba86cu: goto label_7ba86c;
        case 0x7ba870u: goto label_7ba870;
        case 0x7ba874u: goto label_7ba874;
        case 0x7ba878u: goto label_7ba878;
        case 0x7ba87cu: goto label_7ba87c;
        case 0x7ba880u: goto label_7ba880;
        case 0x7ba884u: goto label_7ba884;
        case 0x7ba888u: goto label_7ba888;
        case 0x7ba88cu: goto label_7ba88c;
        case 0x7ba890u: goto label_7ba890;
        case 0x7ba894u: goto label_7ba894;
        case 0x7ba898u: goto label_7ba898;
        case 0x7ba89cu: goto label_7ba89c;
        case 0x7ba8a0u: goto label_7ba8a0;
        case 0x7ba8a4u: goto label_7ba8a4;
        case 0x7ba8a8u: goto label_7ba8a8;
        case 0x7ba8acu: goto label_7ba8ac;
        case 0x7ba8b0u: goto label_7ba8b0;
        case 0x7ba8b4u: goto label_7ba8b4;
        case 0x7ba8b8u: goto label_7ba8b8;
        case 0x7ba8bcu: goto label_7ba8bc;
        case 0x7ba8c0u: goto label_7ba8c0;
        case 0x7ba8c4u: goto label_7ba8c4;
        case 0x7ba8c8u: goto label_7ba8c8;
        case 0x7ba8ccu: goto label_7ba8cc;
        case 0x7ba8d0u: goto label_7ba8d0;
        case 0x7ba8d4u: goto label_7ba8d4;
        case 0x7ba8d8u: goto label_7ba8d8;
        case 0x7ba8dcu: goto label_7ba8dc;
        case 0x7ba8e0u: goto label_7ba8e0;
        case 0x7ba8e4u: goto label_7ba8e4;
        case 0x7ba8e8u: goto label_7ba8e8;
        case 0x7ba8ecu: goto label_7ba8ec;
        case 0x7ba8f0u: goto label_7ba8f0;
        case 0x7ba8f4u: goto label_7ba8f4;
        case 0x7ba8f8u: goto label_7ba8f8;
        case 0x7ba8fcu: goto label_7ba8fc;
        case 0x7ba900u: goto label_7ba900;
        case 0x7ba904u: goto label_7ba904;
        case 0x7ba908u: goto label_7ba908;
        case 0x7ba90cu: goto label_7ba90c;
        case 0x7ba910u: goto label_7ba910;
        case 0x7ba914u: goto label_7ba914;
        case 0x7ba918u: goto label_7ba918;
        case 0x7ba91cu: goto label_7ba91c;
        default: break;
    }

    ctx->pc = 0x7ba6e0u;

label_7ba6e0:
    // 0x7ba6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ba6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7ba6e4:
    // 0x7ba6e4: 0x8f831b74  lw          $v1, 0x1B74($gp)
    ctx->pc = 0x7ba6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
label_7ba6e8:
    // 0x7ba6e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ba6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7ba6ec:
    // 0x7ba6ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ba6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7ba6f0:
    // 0x7ba6f0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7ba6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ba6f4:
    // 0x7ba6f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ba6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7ba6f8:
    // 0x7ba6f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ba6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ba6fc:
    // 0x7ba6fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ba6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7ba700:
    // 0x7ba700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ba700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7ba704:
    // 0x7ba704: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_7ba708:
    if (ctx->pc == 0x7BA708u) {
        ctx->pc = 0x7BA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA704u;
        // 0x7ba708: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA70Cu;
        goto label_7ba70c;
    }
    ctx->pc = 0x7BA704u;
    {
        const bool branch_taken_0x7ba704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA704u;
        // 0x7ba708: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba704) {
            ctx->pc = 0x7BA73Cu;
            goto label_7ba73c;
        }
    }
    ctx->pc = 0x7BA70Cu;
label_7ba70c:
    // 0x7ba70c: 0x8f821b78  lw          $v0, 0x1B78($gp)
    ctx->pc = 0x7ba70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7032)));
label_7ba710:
    // 0x7ba710: 0x1452000a  bne         $v0, $s2, . + 4 + (0xA << 2)
label_7ba714:
    if (ctx->pc == 0x7BA714u) {
        ctx->pc = 0x7BA718u;
        goto label_7ba718;
    }
    ctx->pc = 0x7BA710u;
    {
        const bool branch_taken_0x7ba710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x7ba710) {
            ctx->pc = 0x7BA73Cu;
            goto label_7ba73c;
        }
    }
    ctx->pc = 0x7BA718u;
label_7ba718:
    // 0x7ba718: 0xc20eefe  jal         func_83BBF8
label_7ba71c:
    if (ctx->pc == 0x7BA71Cu) {
        ctx->pc = 0x7BA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA718u;
        // 0x7ba71c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA720u;
        goto label_7ba720;
    }
    ctx->pc = 0x7BA718u;
    SET_GPR_U32(ctx, 31, 0x7BA720u);
    ctx->pc = 0x7BA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA718u;
    // 0x7ba71c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BBF8u, 0x7BA718u, 0x7BA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA720u;
label_7ba720:
    // 0x7ba720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ba720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ba724:
    // 0x7ba724: 0xaf801b74  sw          $zero, 0x1B74($gp)
    ctx->pc = 0x7ba724u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7028), GPR_U32(ctx, 0));
label_7ba728:
    // 0x7ba728: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ba728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ba72c:
    // 0x7ba72c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_7ba730:
    if (ctx->pc == 0x7BA730u) {
        ctx->pc = 0x7BA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA72Cu;
        // 0x7ba730: 0xaf821b78  sw          $v0, 0x1B78($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA734u;
        goto label_7ba734;
    }
    ctx->pc = 0x7BA72Cu;
    {
        const bool branch_taken_0x7ba72c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA72Cu;
        // 0x7ba730: 0xaf821b78  sw          $v0, 0x1B78($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7032), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba72c) {
            ctx->pc = 0x7BA73Cu;
            goto label_7ba73c;
        }
    }
    ctx->pc = 0x7BA734u;
label_7ba734:
    // 0x7ba734: 0xc1f8062  jal         func_7E0188
label_7ba738:
    if (ctx->pc == 0x7BA738u) {
        ctx->pc = 0x7BA73Cu;
        goto label_7ba73c;
    }
    ctx->pc = 0x7BA734u;
    SET_GPR_U32(ctx, 31, 0x7BA73Cu);
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA734u, 0x7BA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA73Cu;
label_7ba73c:
    // 0x7ba73c: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7ba73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7ba740:
    // 0x7ba740: 0xc1ee708  jal         func_7B9C20
label_7ba744:
    if (ctx->pc == 0x7BA744u) {
        ctx->pc = 0x7BA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA740u;
        // 0x7ba744: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA748u;
        goto label_7ba748;
    }
    ctx->pc = 0x7BA740u;
    SET_GPR_U32(ctx, 31, 0x7BA748u);
    ctx->pc = 0x7BA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA740u;
    // 0x7ba744: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C20u, 0x7BA740u, 0x7BA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA748u;
label_7ba748:
    // 0x7ba748: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7ba748u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7ba74c:
    // 0x7ba74c: 0x0  nop
    ctx->pc = 0x7ba74cu;
    // NOP
label_7ba750:
    // 0x7ba750: 0xc209edc  jal         func_827B70
label_7ba754:
    if (ctx->pc == 0x7BA754u) {
        ctx->pc = 0x7BA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA750u;
        // 0x7ba754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA758u;
        goto label_7ba758;
    }
    ctx->pc = 0x7BA750u;
    SET_GPR_U32(ctx, 31, 0x7BA758u);
    ctx->pc = 0x7BA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA750u;
    // 0x7ba754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827B70u, 0x7BA750u, 0x7BA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA758u;
label_7ba758:
    // 0x7ba758: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7ba758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7ba75c:
    // 0x7ba75c: 0x0  nop
    ctx->pc = 0x7ba75cu;
    // NOP
label_7ba760:
    // 0x7ba760: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7ba764:
    if (ctx->pc == 0x7BA764u) {
        ctx->pc = 0x7BA764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA760u;
        // 0x7ba764: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA768u;
        goto label_7ba768;
    }
    ctx->pc = 0x7BA760u;
    {
        const bool branch_taken_0x7ba760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA760u;
        // 0x7ba764: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba760) {
            ctx->pc = 0x7BA77Cu;
            goto label_7ba77c;
        }
    }
    ctx->pc = 0x7BA768u;
label_7ba768:
    // 0x7ba768: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7ba76c:
    if (ctx->pc == 0x7BA76Cu) {
        ctx->pc = 0x7BA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA768u;
        // 0x7ba76c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA770u;
        goto label_7ba770;
    }
    ctx->pc = 0x7BA768u;
    {
        const bool branch_taken_0x7ba768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA768u;
        // 0x7ba76c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba768) {
            ctx->pc = 0x7BA780u;
            goto label_7ba780;
        }
    }
    ctx->pc = 0x7BA770u;
label_7ba770:
    // 0x7ba770: 0x60f809  jalr        $v1
label_7ba774:
    if (ctx->pc == 0x7BA774u) {
        ctx->pc = 0x7BA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA770u;
        // 0x7ba774: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA778u;
        goto label_7ba778;
    }
    ctx->pc = 0x7BA770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BA778u);
        ctx->pc = 0x7BA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA770u;
        // 0x7ba774: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA770u, 0x7BA778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BA778u;
label_7ba778:
    // 0x7ba778: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7ba778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7ba77c:
    // 0x7ba77c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ba77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba780:
    // 0x7ba780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ba780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ba784:
    // 0x7ba784: 0xc209cf0  jal         func_8273C0
label_7ba788:
    if (ctx->pc == 0x7BA788u) {
        ctx->pc = 0x7BA788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA784u;
        // 0x7ba788: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA78Cu;
        goto label_7ba78c;
    }
    ctx->pc = 0x7BA784u;
    SET_GPR_U32(ctx, 31, 0x7BA78Cu);
    ctx->pc = 0x7BA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA784u;
    // 0x7ba788: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7BA784u, 0x7BA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA78Cu;
label_7ba78c:
    // 0x7ba78c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7ba790:
    if (ctx->pc == 0x7BA790u) {
        ctx->pc = 0x7BA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA78Cu;
        // 0x7ba790: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA794u;
        goto label_7ba794;
    }
    ctx->pc = 0x7BA78Cu;
    {
        const bool branch_taken_0x7ba78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA78Cu;
        // 0x7ba790: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba78c) {
            ctx->pc = 0x7BA760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba760;
        }
    }
    ctx->pc = 0x7BA794u;
label_7ba794:
    // 0x7ba794: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x7ba794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7ba798:
    // 0x7ba798: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7ba798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7ba79c:
    // 0x7ba79c: 0x12130003  beq         $s0, $s3, . + 4 + (0x3 << 2)
label_7ba7a0:
    if (ctx->pc == 0x7BA7A0u) {
        ctx->pc = 0x7BA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA79Cu;
        // 0x7ba7a0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7A4u;
        goto label_7ba7a4;
    }
    ctx->pc = 0x7BA79Cu;
    {
        const bool branch_taken_0x7ba79c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x7BA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA79Cu;
        // 0x7ba7a0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba79c) {
            ctx->pc = 0x7BA7ACu;
            goto label_7ba7ac;
        }
    }
    ctx->pc = 0x7BA7A4u;
label_7ba7a4:
    // 0x7ba7a4: 0x460ffea  bltz        $v1, . + 4 + (-0x16 << 2)
label_7ba7a8:
    if (ctx->pc == 0x7BA7A8u) {
        ctx->pc = 0x7BA7ACu;
        goto label_7ba7ac;
    }
    ctx->pc = 0x7BA7A4u;
    {
        const bool branch_taken_0x7ba7a4 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x7ba7a4) {
            ctx->pc = 0x7BA750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba750;
        }
    }
    ctx->pc = 0x7BA7ACu;
label_7ba7ac:
    // 0x7ba7ac: 0x463001b  bgezl       $v1, . + 4 + (0x1B << 2)
label_7ba7b0:
    if (ctx->pc == 0x7BA7B0u) {
        ctx->pc = 0x7BA7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7ACu;
        // 0x7ba7b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7B4u;
        goto label_7ba7b4;
    }
    ctx->pc = 0x7BA7ACu;
    {
        const bool branch_taken_0x7ba7ac = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7ba7ac) {
            ctx->pc = 0x7BA7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BA7ACu;
            // 0x7ba7b0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BA81Cu;
            goto label_7ba81c;
        }
    }
    ctx->pc = 0x7BA7B4u;
label_7ba7b4:
    // 0x7ba7b4: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x7ba7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_7ba7b8:
    // 0x7ba7b8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_7ba7bc:
    if (ctx->pc == 0x7BA7BCu) {
        ctx->pc = 0x7BA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7B8u;
        // 0x7ba7bc: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7C0u;
        goto label_7ba7c0;
    }
    ctx->pc = 0x7BA7B8u;
    {
        const bool branch_taken_0x7ba7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7B8u;
        // 0x7ba7bc: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba7b8) {
            ctx->pc = 0x7BA7FCu;
            goto label_7ba7fc;
        }
    }
    ctx->pc = 0x7BA7C0u;
label_7ba7c0:
    // 0x7ba7c0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_7ba7c4:
    if (ctx->pc == 0x7BA7C4u) {
        ctx->pc = 0x7BA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7C0u;
        // 0x7ba7c4: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7C8u;
        goto label_7ba7c8;
    }
    ctx->pc = 0x7BA7C0u;
    {
        const bool branch_taken_0x7ba7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7C0u;
        // 0x7ba7c4: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba7c0) {
            ctx->pc = 0x7BA810u;
            goto label_7ba810;
        }
    }
    ctx->pc = 0x7BA7C8u;
label_7ba7c8:
    // 0x7ba7c8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7ba7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7ba7cc:
    // 0x7ba7cc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_7ba7d0:
    if (ctx->pc == 0x7BA7D0u) {
        ctx->pc = 0x7BA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7CCu;
        // 0x7ba7d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7D4u;
        goto label_7ba7d4;
    }
    ctx->pc = 0x7BA7CCu;
    {
        const bool branch_taken_0x7ba7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7CCu;
        // 0x7ba7d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba7cc) {
            ctx->pc = 0x7BA7ECu;
            goto label_7ba7ec;
        }
    }
    ctx->pc = 0x7BA7D4u;
label_7ba7d4:
    // 0x7ba7d4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7ba7d8:
    if (ctx->pc == 0x7BA7D8u) {
        ctx->pc = 0x7BA7DCu;
        goto label_7ba7dc;
    }
    ctx->pc = 0x7BA7D4u;
    {
        const bool branch_taken_0x7ba7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ba7d4) {
            ctx->pc = 0x7BA810u;
            goto label_7ba810;
        }
    }
    ctx->pc = 0x7BA7DCu;
label_7ba7dc:
    // 0x7ba7dc: 0xc1f8062  jal         func_7E0188
label_7ba7e0:
    if (ctx->pc == 0x7BA7E0u) {
        ctx->pc = 0x7BA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7DCu;
        // 0x7ba7e0: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7E4u;
        goto label_7ba7e4;
    }
    ctx->pc = 0x7BA7DCu;
    SET_GPR_U32(ctx, 31, 0x7BA7E4u);
    ctx->pc = 0x7BA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA7DCu;
    // 0x7ba7e0: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA7DCu, 0x7BA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA7E4u;
label_7ba7e4:
    // 0x7ba7e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_7ba7e8:
    if (ctx->pc == 0x7BA7E8u) {
        ctx->pc = 0x7BA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7E4u;
        // 0x7ba7e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7ECu;
        goto label_7ba7ec;
    }
    ctx->pc = 0x7BA7E4u;
    {
        const bool branch_taken_0x7ba7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7E4u;
        // 0x7ba7e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba7e4) {
            ctx->pc = 0x7BA81Cu;
            goto label_7ba81c;
        }
    }
    ctx->pc = 0x7BA7ECu;
label_7ba7ec:
    // 0x7ba7ec: 0xc1f8062  jal         func_7E0188
label_7ba7f0:
    if (ctx->pc == 0x7BA7F0u) {
        ctx->pc = 0x7BA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7ECu;
        // 0x7ba7f0: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7F4u;
        goto label_7ba7f4;
    }
    ctx->pc = 0x7BA7ECu;
    SET_GPR_U32(ctx, 31, 0x7BA7F4u);
    ctx->pc = 0x7BA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA7ECu;
    // 0x7ba7f0: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA7ECu, 0x7BA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA7F4u;
label_7ba7f4:
    // 0x7ba7f4: 0x10000009  b           . + 4 + (0x9 << 2)
label_7ba7f8:
    if (ctx->pc == 0x7BA7F8u) {
        ctx->pc = 0x7BA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7F4u;
        // 0x7ba7f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA7FCu;
        goto label_7ba7fc;
    }
    ctx->pc = 0x7BA7F4u;
    {
        const bool branch_taken_0x7ba7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA7F4u;
        // 0x7ba7f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba7f4) {
            ctx->pc = 0x7BA81Cu;
            goto label_7ba81c;
        }
    }
    ctx->pc = 0x7BA7FCu;
label_7ba7fc:
    // 0x7ba7fc: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba800:
    // 0x7ba800: 0xc1f8062  jal         func_7E0188
label_7ba804:
    if (ctx->pc == 0x7BA804u) {
        ctx->pc = 0x7BA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA800u;
        // 0x7ba804: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA808u;
        goto label_7ba808;
    }
    ctx->pc = 0x7BA800u;
    SET_GPR_U32(ctx, 31, 0x7BA808u);
    ctx->pc = 0x7BA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA800u;
    // 0x7ba804: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA800u, 0x7BA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA808u;
label_7ba808:
    // 0x7ba808: 0x10000004  b           . + 4 + (0x4 << 2)
label_7ba80c:
    if (ctx->pc == 0x7BA80Cu) {
        ctx->pc = 0x7BA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA808u;
        // 0x7ba80c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA810u;
        goto label_7ba810;
    }
    ctx->pc = 0x7BA808u;
    {
        const bool branch_taken_0x7ba808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA808u;
        // 0x7ba80c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba808) {
            ctx->pc = 0x7BA81Cu;
            goto label_7ba81c;
        }
    }
    ctx->pc = 0x7BA810u;
label_7ba810:
    // 0x7ba810: 0xc1f8062  jal         func_7E0188
label_7ba814:
    if (ctx->pc == 0x7BA814u) {
        ctx->pc = 0x7BA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA810u;
        // 0x7ba814: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA818u;
        goto label_7ba818;
    }
    ctx->pc = 0x7BA810u;
    SET_GPR_U32(ctx, 31, 0x7BA818u);
    ctx->pc = 0x7BA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA810u;
    // 0x7ba814: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA810u, 0x7BA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA818u;
label_7ba818:
    // 0x7ba818: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7ba818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7ba81c:
    // 0x7ba81c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7ba81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ba820:
    // 0x7ba820: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7ba820u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7ba824:
    // 0x7ba824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ba824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7ba828:
    // 0x7ba828: 0xc209bb8  jal         func_826EE0
label_7ba82c:
    if (ctx->pc == 0x7BA82Cu) {
        ctx->pc = 0x7BA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA828u;
        // 0x7ba82c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA830u;
        goto label_7ba830;
    }
    ctx->pc = 0x7BA828u;
    SET_GPR_U32(ctx, 31, 0x7BA830u);
    ctx->pc = 0x7BA82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA828u;
    // 0x7ba82c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EE0u, 0x7BA828u, 0x7BA830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA830u;
label_7ba830:
    // 0x7ba830: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_7ba834:
    if (ctx->pc == 0x7BA834u) {
        ctx->pc = 0x7BA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA830u;
        // 0x7ba834: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA838u;
        goto label_7ba838;
    }
    ctx->pc = 0x7BA830u;
    {
        const bool branch_taken_0x7ba830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ba830) {
            ctx->pc = 0x7BA834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BA830u;
            // 0x7ba834: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BA878u;
            goto label_7ba878;
        }
    }
    ctx->pc = 0x7BA838u;
label_7ba838:
    // 0x7ba838: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7ba838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba83c:
    // 0x7ba83c: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7ba83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7ba840:
    // 0x7ba840: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7ba844:
    if (ctx->pc == 0x7BA844u) {
        ctx->pc = 0x7BA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA840u;
        // 0x7ba844: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA848u;
        goto label_7ba848;
    }
    ctx->pc = 0x7BA840u;
    {
        const bool branch_taken_0x7ba840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA840u;
        // 0x7ba844: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba840) {
            ctx->pc = 0x7BA85Cu;
            goto label_7ba85c;
        }
    }
    ctx->pc = 0x7BA848u;
label_7ba848:
    // 0x7ba848: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7ba84c:
    if (ctx->pc == 0x7BA84Cu) {
        ctx->pc = 0x7BA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA848u;
        // 0x7ba84c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA850u;
        goto label_7ba850;
    }
    ctx->pc = 0x7BA848u;
    {
        const bool branch_taken_0x7ba848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA848u;
        // 0x7ba84c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba848) {
            ctx->pc = 0x7BA860u;
            goto label_7ba860;
        }
    }
    ctx->pc = 0x7BA850u;
label_7ba850:
    // 0x7ba850: 0x60f809  jalr        $v1
label_7ba854:
    if (ctx->pc == 0x7BA854u) {
        ctx->pc = 0x7BA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA850u;
        // 0x7ba854: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA858u;
        goto label_7ba858;
    }
    ctx->pc = 0x7BA850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BA858u);
        ctx->pc = 0x7BA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA850u;
        // 0x7ba854: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA850u, 0x7BA858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BA858u;
label_7ba858:
    // 0x7ba858: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7ba858u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7ba85c:
    // 0x7ba85c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ba85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba860:
    // 0x7ba860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ba860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ba864:
    // 0x7ba864: 0xc209cf0  jal         func_8273C0
label_7ba868:
    if (ctx->pc == 0x7BA868u) {
        ctx->pc = 0x7BA868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA864u;
        // 0x7ba868: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA86Cu;
        goto label_7ba86c;
    }
    ctx->pc = 0x7BA864u;
    SET_GPR_U32(ctx, 31, 0x7BA86Cu);
    ctx->pc = 0x7BA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA864u;
    // 0x7ba868: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7BA864u, 0x7BA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA86Cu;
label_7ba86c:
    // 0x7ba86c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7ba870:
    if (ctx->pc == 0x7BA870u) {
        ctx->pc = 0x7BA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA86Cu;
        // 0x7ba870: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA874u;
        goto label_7ba874;
    }
    ctx->pc = 0x7BA86Cu;
    {
        const bool branch_taken_0x7ba86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA86Cu;
        // 0x7ba870: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba86c) {
            ctx->pc = 0x7BA840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba840;
        }
    }
    ctx->pc = 0x7BA874u;
label_7ba874:
    // 0x7ba874: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x7ba874u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_7ba878:
    // 0x7ba878: 0x12130003  beq         $s0, $s3, . + 4 + (0x3 << 2)
label_7ba87c:
    if (ctx->pc == 0x7BA87Cu) {
        ctx->pc = 0x7BA87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA878u;
        // 0x7ba87c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA880u;
        goto label_7ba880;
    }
    ctx->pc = 0x7BA878u;
    {
        const bool branch_taken_0x7ba878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x7BA87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA878u;
        // 0x7ba87c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba878) {
            ctx->pc = 0x7BA888u;
            goto label_7ba888;
        }
    }
    ctx->pc = 0x7BA880u;
label_7ba880:
    // 0x7ba880: 0x460ffe9  bltz        $v1, . + 4 + (-0x17 << 2)
label_7ba884:
    if (ctx->pc == 0x7BA884u) {
        ctx->pc = 0x7BA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA880u;
        // 0x7ba884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA888u;
        goto label_7ba888;
    }
    ctx->pc = 0x7BA880u;
    {
        const bool branch_taken_0x7ba880 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7BA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA880u;
        // 0x7ba884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba880) {
            ctx->pc = 0x7BA828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba828;
        }
    }
    ctx->pc = 0x7BA888u;
label_7ba888:
    // 0x7ba888: 0x4610019  bgez        $v1, . + 4 + (0x19 << 2)
label_7ba88c:
    if (ctx->pc == 0x7BA88Cu) {
        ctx->pc = 0x7BA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA888u;
        // 0x7ba88c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA890u;
        goto label_7ba890;
    }
    ctx->pc = 0x7BA888u;
    {
        const bool branch_taken_0x7ba888 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7BA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA888u;
        // 0x7ba88c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba888) {
            ctx->pc = 0x7BA8F0u;
            goto label_7ba8f0;
        }
    }
    ctx->pc = 0x7BA890u;
label_7ba890:
    // 0x7ba890: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_7ba894:
    if (ctx->pc == 0x7BA894u) {
        ctx->pc = 0x7BA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA890u;
        // 0x7ba894: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA898u;
        goto label_7ba898;
    }
    ctx->pc = 0x7BA890u;
    {
        const bool branch_taken_0x7ba890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA890u;
        // 0x7ba894: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba890) {
            ctx->pc = 0x7BA8D4u;
            goto label_7ba8d4;
        }
    }
    ctx->pc = 0x7BA898u;
label_7ba898:
    // 0x7ba898: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_7ba89c:
    if (ctx->pc == 0x7BA89Cu) {
        ctx->pc = 0x7BA89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA898u;
        // 0x7ba89c: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8A0u;
        goto label_7ba8a0;
    }
    ctx->pc = 0x7BA898u;
    {
        const bool branch_taken_0x7ba898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA898u;
        // 0x7ba89c: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba898) {
            ctx->pc = 0x7BA8E8u;
            goto label_7ba8e8;
        }
    }
    ctx->pc = 0x7BA8A0u;
label_7ba8a0:
    // 0x7ba8a0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7ba8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7ba8a4:
    // 0x7ba8a4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_7ba8a8:
    if (ctx->pc == 0x7BA8A8u) {
        ctx->pc = 0x7BA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8A4u;
        // 0x7ba8a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8ACu;
        goto label_7ba8ac;
    }
    ctx->pc = 0x7BA8A4u;
    {
        const bool branch_taken_0x7ba8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8A4u;
        // 0x7ba8a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba8a4) {
            ctx->pc = 0x7BA8C4u;
            goto label_7ba8c4;
        }
    }
    ctx->pc = 0x7BA8ACu;
label_7ba8ac:
    // 0x7ba8ac: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7ba8b0:
    if (ctx->pc == 0x7BA8B0u) {
        ctx->pc = 0x7BA8B4u;
        goto label_7ba8b4;
    }
    ctx->pc = 0x7BA8ACu;
    {
        const bool branch_taken_0x7ba8ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ba8ac) {
            ctx->pc = 0x7BA8E8u;
            goto label_7ba8e8;
        }
    }
    ctx->pc = 0x7BA8B4u;
label_7ba8b4:
    // 0x7ba8b4: 0xc1f8062  jal         func_7E0188
label_7ba8b8:
    if (ctx->pc == 0x7BA8B8u) {
        ctx->pc = 0x7BA8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8B4u;
        // 0x7ba8b8: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8BCu;
        goto label_7ba8bc;
    }
    ctx->pc = 0x7BA8B4u;
    SET_GPR_U32(ctx, 31, 0x7BA8BCu);
    ctx->pc = 0x7BA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA8B4u;
    // 0x7ba8b8: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA8B4u, 0x7BA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA8BCu;
label_7ba8bc:
    // 0x7ba8bc: 0x1000000c  b           . + 4 + (0xC << 2)
label_7ba8c0:
    if (ctx->pc == 0x7BA8C0u) {
        ctx->pc = 0x7BA8C4u;
        goto label_7ba8c4;
    }
    ctx->pc = 0x7BA8BCu;
    {
        const bool branch_taken_0x7ba8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ba8bc) {
            ctx->pc = 0x7BA8F0u;
            goto label_7ba8f0;
        }
    }
    ctx->pc = 0x7BA8C4u;
label_7ba8c4:
    // 0x7ba8c4: 0xc1f8062  jal         func_7E0188
label_7ba8c8:
    if (ctx->pc == 0x7BA8C8u) {
        ctx->pc = 0x7BA8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8C4u;
        // 0x7ba8c8: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8CCu;
        goto label_7ba8cc;
    }
    ctx->pc = 0x7BA8C4u;
    SET_GPR_U32(ctx, 31, 0x7BA8CCu);
    ctx->pc = 0x7BA8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA8C4u;
    // 0x7ba8c8: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA8C4u, 0x7BA8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA8CCu;
label_7ba8cc:
    // 0x7ba8cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_7ba8d0:
    if (ctx->pc == 0x7BA8D0u) {
        ctx->pc = 0x7BA8D4u;
        goto label_7ba8d4;
    }
    ctx->pc = 0x7BA8CCu;
    {
        const bool branch_taken_0x7ba8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ba8cc) {
            ctx->pc = 0x7BA8F0u;
            goto label_7ba8f0;
        }
    }
    ctx->pc = 0x7BA8D4u;
label_7ba8d4:
    // 0x7ba8d4: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba8d8:
    // 0x7ba8d8: 0xc1f8062  jal         func_7E0188
label_7ba8dc:
    if (ctx->pc == 0x7BA8DCu) {
        ctx->pc = 0x7BA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8D8u;
        // 0x7ba8dc: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8E0u;
        goto label_7ba8e0;
    }
    ctx->pc = 0x7BA8D8u;
    SET_GPR_U32(ctx, 31, 0x7BA8E0u);
    ctx->pc = 0x7BA8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA8D8u;
    // 0x7ba8dc: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA8D8u, 0x7BA8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA8E0u;
label_7ba8e0:
    // 0x7ba8e0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7ba8e4:
    if (ctx->pc == 0x7BA8E4u) {
        ctx->pc = 0x7BA8E8u;
        goto label_7ba8e8;
    }
    ctx->pc = 0x7BA8E0u;
    {
        const bool branch_taken_0x7ba8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ba8e0) {
            ctx->pc = 0x7BA8F0u;
            goto label_7ba8f0;
        }
    }
    ctx->pc = 0x7BA8E8u;
label_7ba8e8:
    // 0x7ba8e8: 0xc1f8062  jal         func_7E0188
label_7ba8ec:
    if (ctx->pc == 0x7BA8ECu) {
        ctx->pc = 0x7BA8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA8E8u;
        // 0x7ba8ec: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA8F0u;
        goto label_7ba8f0;
    }
    ctx->pc = 0x7BA8E8u;
    SET_GPR_U32(ctx, 31, 0x7BA8F0u);
    ctx->pc = 0x7BA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA8E8u;
    // 0x7ba8ec: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA8E8u, 0x7BA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA8F0u;
label_7ba8f0:
    // 0x7ba8f0: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7ba8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7ba8f4:
    // 0x7ba8f4: 0xc1ee724  jal         func_7B9C90
label_7ba8f8:
    if (ctx->pc == 0x7BA8F8u) {
        ctx->pc = 0x7BA8FCu;
        goto label_7ba8fc;
    }
    ctx->pc = 0x7BA8F4u;
    SET_GPR_U32(ctx, 31, 0x7BA8FCu);
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7BA8F4u, 0x7BA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA8FCu;
label_7ba8fc:
    // 0x7ba8fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ba8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ba900:
    // 0x7ba900: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ba900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ba904:
    // 0x7ba904: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ba904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ba908:
    // 0x7ba908: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ba908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ba90c:
    // 0x7ba90c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ba90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7ba910:
    // 0x7ba910: 0x3e00008  jr          $ra
label_7ba914:
    if (ctx->pc == 0x7BA914u) {
        ctx->pc = 0x7BA914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA910u;
        // 0x7ba914: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA918u;
        goto label_7ba918;
    }
    ctx->pc = 0x7BA910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA910u;
        // 0x7ba914: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA918u;
label_7ba918:
    // 0x7ba918: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x7ba918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_7ba91c:
    // 0x7ba91c: 0x0  nop
    ctx->pc = 0x7ba91cu;
    // NOP
}
