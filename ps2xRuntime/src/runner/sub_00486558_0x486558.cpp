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

// Function: sub_00486558
// Address: 0x486558 - 0x487180
void sub_00486558_0x486558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00486558_0x486558");
#endif

    switch (ctx->pc) {
        case 0x486568u: goto label_486568;
        case 0x486570u: goto label_486570;
        case 0x486578u: goto label_486578;
        case 0x486580u: goto label_486580;
        case 0x486588u: goto label_486588;
        case 0x486590u: goto label_486590;
        case 0x486598u: goto label_486598;
        case 0x4865a0u: goto label_4865a0;
        case 0x4865a8u: goto label_4865a8;
        case 0x4865b0u: goto label_4865b0;
        case 0x4865fcu: goto label_4865fc;
        case 0x48660cu: goto label_48660c;
        case 0x486634u: goto label_486634;
        case 0x486644u: goto label_486644;
        case 0x48664cu: goto label_48664c;
        case 0x48667cu: goto label_48667c;
        case 0x4866e4u: goto label_4866e4;
        case 0x486730u: goto label_486730;
        case 0x486740u: goto label_486740;
        case 0x486750u: goto label_486750;
        case 0x486770u: goto label_486770;
        case 0x48679cu: goto label_48679c;
        case 0x4867ecu: goto label_4867ec;
        case 0x4867f4u: goto label_4867f4;
        case 0x486804u: goto label_486804;
        case 0x48680cu: goto label_48680c;
        case 0x48681cu: goto label_48681c;
        case 0x48682cu: goto label_48682c;
        case 0x486834u: goto label_486834;
        case 0x486858u: goto label_486858;
        case 0x486884u: goto label_486884;
        case 0x4868d4u: goto label_4868d4;
        case 0x4868dcu: goto label_4868dc;
        case 0x486900u: goto label_486900;
        case 0x48692cu: goto label_48692c;
        case 0x486978u: goto label_486978;
        case 0x4869acu: goto label_4869ac;
        case 0x4869f8u: goto label_4869f8;
        case 0x486a18u: goto label_486a18;
        case 0x486a44u: goto label_486a44;
        case 0x486a90u: goto label_486a90;
        case 0x486ab0u: goto label_486ab0;
        case 0x486adcu: goto label_486adc;
        case 0x486b28u: goto label_486b28;
        case 0x486b5cu: goto label_486b5c;
        case 0x486ba8u: goto label_486ba8;
        case 0x486bc8u: goto label_486bc8;
        case 0x486bf4u: goto label_486bf4;
        case 0x486c40u: goto label_486c40;
        case 0x486c60u: goto label_486c60;
        case 0x486c8cu: goto label_486c8c;
        case 0x486ce4u: goto label_486ce4;
        case 0x486d08u: goto label_486d08;
        case 0x486d28u: goto label_486d28;
        case 0x486d70u: goto label_486d70;
        case 0x486d90u: goto label_486d90;
        case 0x486da0u: goto label_486da0;
        case 0x486da8u: goto label_486da8;
        case 0x486ddcu: goto label_486ddc;
        case 0x486decu: goto label_486dec;
        case 0x486e18u: goto label_486e18;
        case 0x486e20u: goto label_486e20;
        case 0x486e54u: goto label_486e54;
        case 0x486eacu: goto label_486eac;
        case 0x486ed0u: goto label_486ed0;
        case 0x486ef0u: goto label_486ef0;
        case 0x486f44u: goto label_486f44;
        case 0x486f4cu: goto label_486f4c;
        case 0x486f54u: goto label_486f54;
        case 0x486f70u: goto label_486f70;
        case 0x486f94u: goto label_486f94;
        case 0x486fb8u: goto label_486fb8;
        case 0x486fc4u: goto label_486fc4;
        case 0x486fdcu: goto label_486fdc;
        case 0x486ff4u: goto label_486ff4;
        case 0x48702cu: goto label_48702c;
        case 0x48703cu: goto label_48703c;
        case 0x48704cu: goto label_48704c;
        case 0x487088u: goto label_487088;
        case 0x487094u: goto label_487094;
        case 0x4870b8u: goto label_4870b8;
        case 0x4870dcu: goto label_4870dc;
        case 0x4870e4u: goto label_4870e4;
        case 0x4870f4u: goto label_4870f4;
        case 0x48710cu: goto label_48710c;
        case 0x48711cu: goto label_48711c;
        case 0x487134u: goto label_487134;
        case 0x48716cu: goto label_48716c;
        default: break;
    }

    ctx->pc = 0x486558u;

label_486558:
    // 0x486558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48655c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48655cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486560: 0xc11f348  jal         func_47CD20
    ctx->pc = 0x486560u;
    SET_GPR_U32(ctx, 31, 0x486568u);
    ctx->pc = 0x47CD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CD20u, 0x486560u, 0x486568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486568u;
label_486568:
    // 0x486568: 0xc1472ac  jal         func_51CAB0
    ctx->pc = 0x486568u;
    SET_GPR_U32(ctx, 31, 0x486570u);
    ctx->pc = 0x51CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAB0u, 0x486568u, 0x486570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486570u;
label_486570:
    // 0x486570: 0xc164b5e  jal         func_592D78
    ctx->pc = 0x486570u;
    SET_GPR_U32(ctx, 31, 0x486578u);
    ctx->pc = 0x592D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592D78u, 0x486570u, 0x486578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486578u;
label_486578:
    // 0x486578: 0xc162766  jal         func_589D98
    ctx->pc = 0x486578u;
    SET_GPR_U32(ctx, 31, 0x486580u);
    ctx->pc = 0x589D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589D98u, 0x486578u, 0x486580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486580u;
label_486580:
    // 0x486580: 0xc162d76  jal         func_58B5D8
    ctx->pc = 0x486580u;
    SET_GPR_U32(ctx, 31, 0x486588u);
    ctx->pc = 0x58B5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B5D8u, 0x486580u, 0x486588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486588u;
label_486588:
    // 0x486588: 0xc160164  jal         func_580590
    ctx->pc = 0x486588u;
    SET_GPR_U32(ctx, 31, 0x486590u);
    ctx->pc = 0x580590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580590u, 0x486588u, 0x486590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486590u;
label_486590:
    // 0x486590: 0xc1242b4  jal         func_490AD0
    ctx->pc = 0x486590u;
    SET_GPR_U32(ctx, 31, 0x486598u);
    ctx->pc = 0x490AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490AD0u, 0x486590u, 0x486598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486598u;
label_486598:
    // 0x486598: 0xc1661e0  jal         func_598780
    ctx->pc = 0x486598u;
    SET_GPR_U32(ctx, 31, 0x4865A0u);
    ctx->pc = 0x598780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598780u, 0x486598u, 0x4865A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4865A0u;
label_4865a0:
    // 0x4865a0: 0xc1c5cd2  jal         func_717348
    ctx->pc = 0x4865A0u;
    SET_GPR_U32(ctx, 31, 0x4865A8u);
    ctx->pc = 0x717348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717348u, 0x4865A0u, 0x4865A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4865A8u;
label_4865a8:
    // 0x4865a8: 0xc11f33a  jal         func_47CCE8
    ctx->pc = 0x4865A8u;
    SET_GPR_U32(ctx, 31, 0x4865B0u);
    ctx->pc = 0x47CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CCE8u, 0x4865A8u, 0x4865B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4865B0u;
label_4865b0:
    // 0x4865b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4865b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4865b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4865B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4865B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4865B4u;
        // 0x4865b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4865B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4865BCu;
    // 0x4865bc: 0x0  nop
    ctx->pc = 0x4865bcu;
    // NOP
    // 0x4865c0: 0x278286a0  addiu       $v0, $gp, -0x7960
    ctx->pc = 0x4865c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936224));
    // 0x4865c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4865C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4865C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4865CCu;
    // 0x4865cc: 0x0  nop
    ctx->pc = 0x4865ccu;
    // NOP
    // 0x4865d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4865D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4865D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4865D0u;
        // 0x4865d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4865D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4865D8u;
    // 0x4865d8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4865d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4865dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4865DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4865E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4865DCu;
        // 0x4865e0: 0x244299a0  addiu       $v0, $v0, -0x6660 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4865DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4865E4u;
    // 0x4865e4: 0x0  nop
    ctx->pc = 0x4865e4u;
    // NOP
    // 0x4865e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4865e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4865ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4865ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4865f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4865f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4865f4: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x4865F4u;
    SET_GPR_U32(ctx, 31, 0x4865FCu);
    ctx->pc = 0x4865F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4865F4u;
    // 0x4865f8: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x4865F4u, 0x4865FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4865FCu;
label_4865fc:
    // 0x4865fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4865FCu;
    {
        const bool branch_taken_0x4865fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4865FCu;
        // 0x486600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4865fc) {
            ctx->pc = 0x486610u;
            goto label_486610;
        }
    }
    ctx->pc = 0x486604u;
    // 0x486604: 0xc121956  jal         func_486558
    ctx->pc = 0x486604u;
    SET_GPR_U32(ctx, 31, 0x48660Cu);
    ctx->pc = 0x486558u;
    goto label_486558;
    ctx->pc = 0x48660Cu;
label_48660c:
    // 0x48660c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48660cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486610:
    // 0x486610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486614: 0x3e00008  jr          $ra
    ctx->pc = 0x486614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486614u;
        // 0x486618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48661Cu;
    // 0x48661c: 0x0  nop
    ctx->pc = 0x48661cu;
    // NOP
    // 0x486620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486624: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x486624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x486628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48662c: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x48662Cu;
    SET_GPR_U32(ctx, 31, 0x486634u);
    ctx->pc = 0x486630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48662Cu;
    // 0x486630: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x48662Cu, 0x486634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486634u;
label_486634:
    // 0x486634: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486634u;
    {
        const bool branch_taken_0x486634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x486638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486634u;
        // 0x486638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486634) {
            ctx->pc = 0x486650u;
            goto label_486650;
        }
    }
    ctx->pc = 0x48663Cu;
    // 0x48663c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x48663Cu;
    SET_GPR_U32(ctx, 31, 0x486644u);
    ctx->pc = 0x486640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48663Cu;
    // 0x486640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x48663Cu, 0x486644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486644u;
label_486644:
    // 0x486644: 0xc11f372  jal         func_47CDC8
    ctx->pc = 0x486644u;
    SET_GPR_U32(ctx, 31, 0x48664Cu);
    ctx->pc = 0x47CDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CDC8u, 0x486644u, 0x48664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48664Cu;
label_48664c:
    // 0x48664c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48664cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486650:
    // 0x486650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486654: 0x3e00008  jr          $ra
    ctx->pc = 0x486654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486654u;
        // 0x486658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48665Cu;
    // 0x48665c: 0x0  nop
    ctx->pc = 0x48665cu;
    // NOP
    // 0x486660: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486664: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486668: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48666c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48666cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486670: 0x24a55e00  addiu       $a1, $a1, 0x5E00
    ctx->pc = 0x486670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24064));
    // 0x486674: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486674u;
    SET_GPR_U32(ctx, 31, 0x48667Cu);
    ctx->pc = 0x486678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486674u;
    // 0x486678: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486674u, 0x48667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48667Cu;
label_48667c:
    // 0x48667c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48667cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486680: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x486680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x486684: 0x3e00008  jr          $ra
    ctx->pc = 0x486684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486684u;
        // 0x486688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48668Cu;
    // 0x48668c: 0x0  nop
    ctx->pc = 0x48668cu;
    // NOP
    // 0x486690: 0x278286a8  addiu       $v0, $gp, -0x7958
    ctx->pc = 0x486690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936232));
    // 0x486694: 0x3e00008  jr          $ra
    ctx->pc = 0x486694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48669Cu;
    // 0x48669c: 0x0  nop
    ctx->pc = 0x48669cu;
    // NOP
    // 0x4866a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4866A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4866A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4866A0u;
        // 0x4866a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4866A8u;
    // 0x4866a8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4866a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4866ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4866ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4866B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4866ACu;
        // 0x4866b0: 0x24425e20  addiu       $v0, $v0, 0x5E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4866B4u;
    // 0x4866b4: 0x0  nop
    ctx->pc = 0x4866b4u;
    // NOP
    // 0x4866b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4866B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4866BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4866B8u;
        // 0x4866bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4866C0u;
    // 0x4866c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4866C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4866C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4866C0u;
        // 0x4866c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4866C8u;
    // 0x4866c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4866c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4866cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4866ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4866d0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4866d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4866d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4866d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4866d8: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x4866d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x4866dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4866DCu;
    SET_GPR_U32(ctx, 31, 0x4866E4u);
    ctx->pc = 0x4866E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4866DCu;
    // 0x4866e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4866DCu, 0x4866E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4866E4u;
label_4866e4:
    // 0x4866e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4866e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4866e8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4866e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4866ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4866ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4866F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4866ECu;
        // 0x4866f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4866F4u;
    // 0x4866f4: 0x0  nop
    ctx->pc = 0x4866f4u;
    // NOP
    // 0x4866f8: 0x278286b8  addiu       $v0, $gp, -0x7948
    ctx->pc = 0x4866f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936248));
    // 0x4866fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4866FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4866FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486704u;
    // 0x486704: 0x0  nop
    ctx->pc = 0x486704u;
    // NOP
    // 0x486708: 0x3e00008  jr          $ra
    ctx->pc = 0x486708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486708u;
        // 0x48670c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486710u;
    // 0x486710: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486714: 0x3e00008  jr          $ra
    ctx->pc = 0x486714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486714u;
        // 0x486718: 0x24425e30  addiu       $v0, $v0, 0x5E30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48671Cu;
    // 0x48671c: 0x0  nop
    ctx->pc = 0x48671cu;
    // NOP
    // 0x486720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486728: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486728u;
    SET_GPR_U32(ctx, 31, 0x486730u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486728u, 0x486730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486730u;
label_486730:
    // 0x486730: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486730u;
    {
        const bool branch_taken_0x486730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486730) {
            ctx->pc = 0x486748u;
            goto label_486748;
        }
    }
    ctx->pc = 0x486738u;
    // 0x486738: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x486738u;
    SET_GPR_U32(ctx, 31, 0x486740u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x486738u, 0x486740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486740u;
label_486740:
    // 0x486740: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x486740u;
    {
        const bool branch_taken_0x486740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486740u;
        // 0x486744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486740) {
            ctx->pc = 0x486754u;
            goto label_486754;
        }
    }
    ctx->pc = 0x486748u;
label_486748:
    // 0x486748: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x486748u;
    SET_GPR_U32(ctx, 31, 0x486750u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x486748u, 0x486750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486750u;
label_486750:
    // 0x486750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486754:
    // 0x486754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486758: 0x3e00008  jr          $ra
    ctx->pc = 0x486758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486758u;
        // 0x48675c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486760u;
    // 0x486760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486768: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x486768u;
    SET_GPR_U32(ctx, 31, 0x486770u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x486768u, 0x486770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486770u;
label_486770:
    // 0x486770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486778: 0x3e00008  jr          $ra
    ctx->pc = 0x486778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486778u;
        // 0x48677c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486780u;
    // 0x486780: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486784: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486784u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486788: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48678c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48678cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486790: 0x24a55e30  addiu       $a1, $a1, 0x5E30
    ctx->pc = 0x486790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24112));
    // 0x486794: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486794u;
    SET_GPR_U32(ctx, 31, 0x48679Cu);
    ctx->pc = 0x486798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486794u;
    // 0x486798: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486794u, 0x48679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48679Cu;
label_48679c:
    // 0x48679c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48679cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4867a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4867a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4867a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4867A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4867A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867A4u;
        // 0x4867a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4867A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4867ACu;
    // 0x4867ac: 0x0  nop
    ctx->pc = 0x4867acu;
    // NOP
    // 0x4867b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4867b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4867b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4867B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4867B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867B4u;
        // 0x4867b8: 0x24429678  addiu       $v0, $v0, -0x6988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4867B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4867BCu;
    // 0x4867bc: 0x0  nop
    ctx->pc = 0x4867bcu;
    // NOP
    // 0x4867c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4867C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4867C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867C0u;
        // 0x4867c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4867C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4867C8u;
    // 0x4867c8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4867c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4867cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4867CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4867D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867CCu;
        // 0x4867d0: 0x244299b0  addiu       $v0, $v0, -0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4867CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4867D4u;
    // 0x4867d4: 0x0  nop
    ctx->pc = 0x4867d4u;
    // NOP
    // 0x4867d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4867d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4867dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4867dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4867e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4867e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4867e4: 0xc177fe6  jal         func_5DFF98
    ctx->pc = 0x4867E4u;
    SET_GPR_U32(ctx, 31, 0x4867ECu);
    ctx->pc = 0x5DFF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFF98u, 0x4867E4u, 0x4867ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4867ECu;
label_4867ec:
    // 0x4867ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4867ECu;
    SET_GPR_U32(ctx, 31, 0x4867F4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4867ECu, 0x4867F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4867F4u;
label_4867f4:
    // 0x4867f4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4867F4u;
    {
        const bool branch_taken_0x4867f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4867F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4867F4u;
        // 0x4867f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4867f4) {
            ctx->pc = 0x486838u;
            goto label_486838;
        }
    }
    ctx->pc = 0x4867FCu;
    // 0x4867fc: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x4867FCu;
    SET_GPR_U32(ctx, 31, 0x486804u);
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x4867FCu, 0x486804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486804u;
label_486804:
    // 0x486804: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x486804u;
    SET_GPR_U32(ctx, 31, 0x48680Cu);
    ctx->pc = 0x486808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486804u;
    // 0x486808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x486804u, 0x48680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48680Cu;
label_48680c:
    // 0x48680c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x48680cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x486810: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x486810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486814: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x486814u;
    SET_GPR_U32(ctx, 31, 0x48681Cu);
    ctx->pc = 0x486818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486814u;
    // 0x486818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x486814u, 0x48681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48681Cu;
label_48681c:
    // 0x48681c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x48681cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x486820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x486820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486824: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x486824u;
    SET_GPR_U32(ctx, 31, 0x48682Cu);
    ctx->pc = 0x486828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486824u;
    // 0x486828: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x486824u, 0x48682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48682Cu;
label_48682c:
    // 0x48682c: 0xc178436  jal         func_5E10D8
    ctx->pc = 0x48682Cu;
    SET_GPR_U32(ctx, 31, 0x486834u);
    ctx->pc = 0x5E10D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10D8u, 0x48682Cu, 0x486834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486834u;
label_486834:
    // 0x486834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x486834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_486838:
    // 0x486838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48683c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48683cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486840: 0x3e00008  jr          $ra
    ctx->pc = 0x486840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486840u;
        // 0x486844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486848u;
    // 0x486848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48684c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48684cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486850: 0xc1780ba  jal         func_5E02E8
    ctx->pc = 0x486850u;
    SET_GPR_U32(ctx, 31, 0x486858u);
    ctx->pc = 0x5E02E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E02E8u, 0x486850u, 0x486858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486858u;
label_486858:
    // 0x486858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48685c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486860: 0x3e00008  jr          $ra
    ctx->pc = 0x486860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486860u;
        // 0x486864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486868u;
    // 0x486868: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48686c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48686cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486870: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486878: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x486878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x48687c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48687Cu;
    SET_GPR_U32(ctx, 31, 0x486884u);
    ctx->pc = 0x486880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48687Cu;
    // 0x486880: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48687Cu, 0x486884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486884u;
label_486884:
    // 0x486884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486888: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x486888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48688c: 0x3e00008  jr          $ra
    ctx->pc = 0x48688Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48688Cu;
        // 0x486890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48688Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486894u;
    // 0x486894: 0x0  nop
    ctx->pc = 0x486894u;
    // NOP
    // 0x486898: 0x278286c8  addiu       $v0, $gp, -0x7938
    ctx->pc = 0x486898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936264));
    // 0x48689c: 0x3e00008  jr          $ra
    ctx->pc = 0x48689Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48689Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4868A4u;
    // 0x4868a4: 0x0  nop
    ctx->pc = 0x4868a4u;
    // NOP
    // 0x4868a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4868A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4868ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4868A8u;
        // 0x4868ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4868A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4868B0u;
    // 0x4868b0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4868b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4868b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4868B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4868B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4868B4u;
        // 0x4868b8: 0x244299c0  addiu       $v0, $v0, -0x6640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4868B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4868BCu;
    // 0x4868bc: 0x0  nop
    ctx->pc = 0x4868bcu;
    // NOP
    // 0x4868c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4868c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4868c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4868c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4868c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4868c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4868cc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4868CCu;
    SET_GPR_U32(ctx, 31, 0x4868D4u);
    ctx->pc = 0x4868D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4868CCu;
    // 0x4868d0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4868CCu, 0x4868D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4868D4u;
label_4868d4:
    // 0x4868d4: 0xc12484e  jal         func_492138
    ctx->pc = 0x4868D4u;
    SET_GPR_U32(ctx, 31, 0x4868DCu);
    ctx->pc = 0x4868D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4868D4u;
    // 0x4868d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492138u, 0x4868D4u, 0x4868DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4868DCu;
label_4868dc:
    // 0x4868dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4868dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4868e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4868e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4868e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4868E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4868E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4868E4u;
        // 0x4868e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4868E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4868ECu;
    // 0x4868ec: 0x0  nop
    ctx->pc = 0x4868ecu;
    // NOP
    // 0x4868f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4868f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4868f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4868f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4868f8: 0xc124872  jal         func_4921C8
    ctx->pc = 0x4868F8u;
    SET_GPR_U32(ctx, 31, 0x486900u);
    ctx->pc = 0x4921C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4921C8u, 0x4868F8u, 0x486900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486900u;
label_486900:
    // 0x486900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486908: 0x3e00008  jr          $ra
    ctx->pc = 0x486908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486908u;
        // 0x48690c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486910u;
    // 0x486910: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486914: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486918: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48691c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48691cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486920: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x486920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x486924: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486924u;
    SET_GPR_U32(ctx, 31, 0x48692Cu);
    ctx->pc = 0x486928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486924u;
    // 0x486928: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486924u, 0x48692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48692Cu;
label_48692c:
    // 0x48692c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48692cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486930: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x486930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x486934: 0x3e00008  jr          $ra
    ctx->pc = 0x486934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486934u;
        // 0x486938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48693Cu;
    // 0x48693c: 0x0  nop
    ctx->pc = 0x48693cu;
    // NOP
    // 0x486940: 0x278286d8  addiu       $v0, $gp, -0x7928
    ctx->pc = 0x486940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936280));
    // 0x486944: 0x3e00008  jr          $ra
    ctx->pc = 0x486944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48694Cu;
    // 0x48694c: 0x0  nop
    ctx->pc = 0x48694cu;
    // NOP
    // 0x486950: 0x3e00008  jr          $ra
    ctx->pc = 0x486950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486950u;
        // 0x486954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486958u;
    // 0x486958: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48695c: 0x3e00008  jr          $ra
    ctx->pc = 0x48695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48695Cu;
        // 0x486960: 0x244299d0  addiu       $v0, $v0, -0x6630 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486964u;
    // 0x486964: 0x0  nop
    ctx->pc = 0x486964u;
    // NOP
    // 0x486968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48696c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48696cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486970: 0xc124972  jal         func_4925C8
    ctx->pc = 0x486970u;
    SET_GPR_U32(ctx, 31, 0x486978u);
    ctx->pc = 0x4925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4925C8u, 0x486970u, 0x486978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486978u;
label_486978:
    // 0x486978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48697c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48697cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486980: 0x3e00008  jr          $ra
    ctx->pc = 0x486980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486980u;
        // 0x486984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486988u;
    // 0x486988: 0x3e00008  jr          $ra
    ctx->pc = 0x486988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486988u;
        // 0x48698c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486990u;
    // 0x486990: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486994: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486998: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48699c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4869a0: 0x24a599e0  addiu       $a1, $a1, -0x6620
    ctx->pc = 0x4869a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941152));
    // 0x4869a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4869A4u;
    SET_GPR_U32(ctx, 31, 0x4869ACu);
    ctx->pc = 0x4869A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4869A4u;
    // 0x4869a8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4869A4u, 0x4869ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4869ACu;
label_4869ac:
    // 0x4869ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4869acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4869b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4869b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4869b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4869B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4869B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4869B4u;
        // 0x4869b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4869B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4869BCu;
    // 0x4869bc: 0x0  nop
    ctx->pc = 0x4869bcu;
    // NOP
    // 0x4869c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4869c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4869c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4869C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4869C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4869C4u;
        // 0x4869c8: 0x24429688  addiu       $v0, $v0, -0x6978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4869C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4869CCu;
    // 0x4869cc: 0x0  nop
    ctx->pc = 0x4869ccu;
    // NOP
    // 0x4869d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4869D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4869D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4869D0u;
        // 0x4869d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4869D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4869D8u;
    // 0x4869d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4869d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4869dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4869DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4869E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4869DCu;
        // 0x4869e0: 0x24425e50  addiu       $v0, $v0, 0x5E50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4869DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4869E4u;
    // 0x4869e4: 0x0  nop
    ctx->pc = 0x4869e4u;
    // NOP
    // 0x4869e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4869e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4869ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4869ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4869f0: 0xc1c3c84  jal         func_70F210
    ctx->pc = 0x4869F0u;
    SET_GPR_U32(ctx, 31, 0x4869F8u);
    ctx->pc = 0x70F210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F210u, 0x4869F0u, 0x4869F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4869F8u;
label_4869f8:
    // 0x4869f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4869f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4869fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4869fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486a00: 0x3e00008  jr          $ra
    ctx->pc = 0x486A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A00u;
        // 0x486a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A08u;
    // 0x486a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486a10: 0xc1c3d1c  jal         func_70F470
    ctx->pc = 0x486A10u;
    SET_GPR_U32(ctx, 31, 0x486A18u);
    ctx->pc = 0x70F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F470u, 0x486A10u, 0x486A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486A18u;
label_486a18:
    // 0x486a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486a20: 0x3e00008  jr          $ra
    ctx->pc = 0x486A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A20u;
        // 0x486a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A28u;
    // 0x486a28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486a2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486a30: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486a38: 0x24a55e58  addiu       $a1, $a1, 0x5E58
    ctx->pc = 0x486a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24152));
    // 0x486a3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486A3Cu;
    SET_GPR_U32(ctx, 31, 0x486A44u);
    ctx->pc = 0x486A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486A3Cu;
    // 0x486a40: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486A3Cu, 0x486A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486A44u;
label_486a44:
    // 0x486a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486a48: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x486A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A4Cu;
        // 0x486a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A54u;
    // 0x486a54: 0x0  nop
    ctx->pc = 0x486a54u;
    // NOP
    // 0x486a58: 0x278286f0  addiu       $v0, $gp, -0x7910
    ctx->pc = 0x486a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936304));
    // 0x486a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x486A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A64u;
    // 0x486a64: 0x0  nop
    ctx->pc = 0x486a64u;
    // NOP
    // 0x486a68: 0x3e00008  jr          $ra
    ctx->pc = 0x486A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A68u;
        // 0x486a6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A70u;
    // 0x486a70: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x486a74: 0x3e00008  jr          $ra
    ctx->pc = 0x486A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A74u;
        // 0x486a78: 0x244299f0  addiu       $v0, $v0, -0x6610 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486A7Cu;
    // 0x486a7c: 0x0  nop
    ctx->pc = 0x486a7cu;
    // NOP
    // 0x486a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486a88: 0xc1c5cb2  jal         func_7172C8
    ctx->pc = 0x486A88u;
    SET_GPR_U32(ctx, 31, 0x486A90u);
    ctx->pc = 0x7172C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7172C8u, 0x486A88u, 0x486A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486A90u;
label_486a90:
    // 0x486a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486a98: 0x3e00008  jr          $ra
    ctx->pc = 0x486A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486A98u;
        // 0x486a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AA0u;
    // 0x486aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486aa8: 0xc1c5cc8  jal         func_717320
    ctx->pc = 0x486AA8u;
    SET_GPR_U32(ctx, 31, 0x486AB0u);
    ctx->pc = 0x717320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717320u, 0x486AA8u, 0x486AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486AB0u;
label_486ab0:
    // 0x486ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x486AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486AB8u;
        // 0x486abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AC0u;
    // 0x486ac0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486ac4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486ac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486ac8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486ad0: 0x24a59a00  addiu       $a1, $a1, -0x6600
    ctx->pc = 0x486ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    // 0x486ad4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486AD4u;
    SET_GPR_U32(ctx, 31, 0x486ADCu);
    ctx->pc = 0x486AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486AD4u;
    // 0x486ad8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486AD4u, 0x486ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486ADCu;
label_486adc:
    // 0x486adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ae0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x486AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486AE4u;
        // 0x486ae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AECu;
    // 0x486aec: 0x0  nop
    ctx->pc = 0x486aecu;
    // NOP
    // 0x486af0: 0x278286f8  addiu       $v0, $gp, -0x7908
    ctx->pc = 0x486af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936312));
    // 0x486af4: 0x3e00008  jr          $ra
    ctx->pc = 0x486AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AFCu;
    // 0x486afc: 0x0  nop
    ctx->pc = 0x486afcu;
    // NOP
    // 0x486b00: 0x3e00008  jr          $ra
    ctx->pc = 0x486B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B00u;
        // 0x486b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B08u;
    // 0x486b08: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x486b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x486B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B0Cu;
        // 0x486b10: 0x24429a10  addiu       $v0, $v0, -0x65F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B14u;
    // 0x486b14: 0x0  nop
    ctx->pc = 0x486b14u;
    // NOP
    // 0x486b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486b20: 0xc154692  jal         func_551A48
    ctx->pc = 0x486B20u;
    SET_GPR_U32(ctx, 31, 0x486B28u);
    ctx->pc = 0x551A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551A48u, 0x486B20u, 0x486B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486B28u;
label_486b28:
    // 0x486b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486b30: 0x3e00008  jr          $ra
    ctx->pc = 0x486B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B30u;
        // 0x486b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B38u;
    // 0x486b38: 0x3e00008  jr          $ra
    ctx->pc = 0x486B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B38u;
        // 0x486b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B40u;
    // 0x486b40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486b44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486b48: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486b50: 0x24a59a20  addiu       $a1, $a1, -0x65E0
    ctx->pc = 0x486b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941216));
    // 0x486b54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486B54u;
    SET_GPR_U32(ctx, 31, 0x486B5Cu);
    ctx->pc = 0x486B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486B54u;
    // 0x486b58: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486B54u, 0x486B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486B5Cu;
label_486b5c:
    // 0x486b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486b60: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x486b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x486b64: 0x3e00008  jr          $ra
    ctx->pc = 0x486B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B64u;
        // 0x486b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B6Cu;
    // 0x486b6c: 0x0  nop
    ctx->pc = 0x486b6cu;
    // NOP
    // 0x486b70: 0x27828700  addiu       $v0, $gp, -0x7900
    ctx->pc = 0x486b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936320));
    // 0x486b74: 0x3e00008  jr          $ra
    ctx->pc = 0x486B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B7Cu;
    // 0x486b7c: 0x0  nop
    ctx->pc = 0x486b7cu;
    // NOP
    // 0x486b80: 0x3e00008  jr          $ra
    ctx->pc = 0x486B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B80u;
        // 0x486b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B88u;
    // 0x486b88: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x486B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486B8Cu;
        // 0x486b90: 0x24425e78  addiu       $v0, $v0, 0x5E78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486B94u;
    // 0x486b94: 0x0  nop
    ctx->pc = 0x486b94u;
    // NOP
    // 0x486b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486ba0: 0xc179a72  jal         func_5E69C8
    ctx->pc = 0x486BA0u;
    SET_GPR_U32(ctx, 31, 0x486BA8u);
    ctx->pc = 0x5E69C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E69C8u, 0x486BA0u, 0x486BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486BA8u;
label_486ba8:
    // 0x486ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x486BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486BB0u;
        // 0x486bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486BB8u;
    // 0x486bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486bc0: 0xc179a7e  jal         func_5E69F8
    ctx->pc = 0x486BC0u;
    SET_GPR_U32(ctx, 31, 0x486BC8u);
    ctx->pc = 0x5E69F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E69F8u, 0x486BC0u, 0x486BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486BC8u;
label_486bc8:
    // 0x486bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x486BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486BD0u;
        // 0x486bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486BD8u;
    // 0x486bd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486bdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486be0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486be8: 0x24a59a30  addiu       $a1, $a1, -0x65D0
    ctx->pc = 0x486be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941232));
    // 0x486bec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486BECu;
    SET_GPR_U32(ctx, 31, 0x486BF4u);
    ctx->pc = 0x486BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486BECu;
    // 0x486bf0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486BECu, 0x486BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486BF4u;
label_486bf4:
    // 0x486bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486bf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x486bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x486bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x486BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486BFCu;
        // 0x486c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C04u;
    // 0x486c04: 0x0  nop
    ctx->pc = 0x486c04u;
    // NOP
    // 0x486c08: 0x27828710  addiu       $v0, $gp, -0x78F0
    ctx->pc = 0x486c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936336));
    // 0x486c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x486C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C14u;
    // 0x486c14: 0x0  nop
    ctx->pc = 0x486c14u;
    // NOP
    // 0x486c18: 0x3e00008  jr          $ra
    ctx->pc = 0x486C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486C18u;
        // 0x486c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C20u;
    // 0x486c20: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486c24: 0x3e00008  jr          $ra
    ctx->pc = 0x486C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486C24u;
        // 0x486c28: 0x24425e88  addiu       $v0, $v0, 0x5E88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C2Cu;
    // 0x486c2c: 0x0  nop
    ctx->pc = 0x486c2cu;
    // NOP
    // 0x486c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486c38: 0xc126824  jal         func_49A090
    ctx->pc = 0x486C38u;
    SET_GPR_U32(ctx, 31, 0x486C40u);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x486C38u, 0x486C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486C40u;
label_486c40:
    // 0x486c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486c48: 0x3e00008  jr          $ra
    ctx->pc = 0x486C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486C48u;
        // 0x486c4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C50u;
    // 0x486c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486c58: 0xc126876  jal         func_49A1D8
    ctx->pc = 0x486C58u;
    SET_GPR_U32(ctx, 31, 0x486C60u);
    ctx->pc = 0x49A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1D8u, 0x486C58u, 0x486C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486C60u;
label_486c60:
    // 0x486c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486c68: 0x3e00008  jr          $ra
    ctx->pc = 0x486C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486C68u;
        // 0x486c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C70u;
    // 0x486c70: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486c74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486c74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486c78: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486c80: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x486c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x486c84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486C84u;
    SET_GPR_U32(ctx, 31, 0x486C8Cu);
    ctx->pc = 0x486C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486C84u;
    // 0x486c88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486C84u, 0x486C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486C8Cu;
label_486c8c:
    // 0x486c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486c90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x486c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x486c94: 0x3e00008  jr          $ra
    ctx->pc = 0x486C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486C94u;
        // 0x486c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486C9Cu;
    // 0x486c9c: 0x0  nop
    ctx->pc = 0x486c9cu;
    // NOP
    // 0x486ca0: 0x27828720  addiu       $v0, $gp, -0x78E0
    ctx->pc = 0x486ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936352));
    // 0x486ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x486CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486CACu;
    // 0x486cac: 0x0  nop
    ctx->pc = 0x486cacu;
    // NOP
    // 0x486cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x486CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486CB0u;
        // 0x486cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486CB8u;
    // 0x486cb8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x486CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486CBCu;
        // 0x486cc0: 0x24425e98  addiu       $v0, $v0, 0x5E98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24216));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486CC4u;
    // 0x486cc4: 0x0  nop
    ctx->pc = 0x486cc4u;
    // NOP
    // 0x486cc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486ccc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486cd0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486cd8: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0
    ctx->pc = 0x486cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
    // 0x486cdc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486CDCu;
    SET_GPR_U32(ctx, 31, 0x486CE4u);
    ctx->pc = 0x486CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486CDCu;
    // 0x486ce0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486CDCu, 0x486CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486CE4u;
label_486ce4:
    // 0x486ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ce8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x486ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x486cec: 0x3e00008  jr          $ra
    ctx->pc = 0x486CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486CECu;
        // 0x486cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486CF4u;
    // 0x486cf4: 0x0  nop
    ctx->pc = 0x486cf4u;
    // NOP
    // 0x486cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486d00: 0xc206910  jal         func_81A440
    ctx->pc = 0x486D00u;
    SET_GPR_U32(ctx, 31, 0x486D08u);
    ctx->pc = 0x486D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486D00u;
    // 0x486d04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A440u, 0x486D00u, 0x486D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D08u;
label_486d08:
    // 0x486d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486d10: 0x3e00008  jr          $ra
    ctx->pc = 0x486D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D10u;
        // 0x486d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D18u;
    // 0x486d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486d20: 0xc206946  jal         func_81A518
    ctx->pc = 0x486D20u;
    SET_GPR_U32(ctx, 31, 0x486D28u);
    ctx->pc = 0x81A518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A518u, 0x486D20u, 0x486D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D28u;
label_486d28:
    // 0x486d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486d30: 0x3e00008  jr          $ra
    ctx->pc = 0x486D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D30u;
        // 0x486d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D38u;
    // 0x486d38: 0x27828738  addiu       $v0, $gp, -0x78C8
    ctx->pc = 0x486d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936376));
    // 0x486d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x486D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D44u;
    // 0x486d44: 0x0  nop
    ctx->pc = 0x486d44u;
    // NOP
    // 0x486d48: 0x3e00008  jr          $ra
    ctx->pc = 0x486D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D48u;
        // 0x486d4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D50u;
    // 0x486d50: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x486d54: 0x3e00008  jr          $ra
    ctx->pc = 0x486D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D54u;
        // 0x486d58: 0x24429a40  addiu       $v0, $v0, -0x65C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D5Cu;
    // 0x486d5c: 0x0  nop
    ctx->pc = 0x486d5cu;
    // NOP
    // 0x486d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486d68: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486D68u;
    SET_GPR_U32(ctx, 31, 0x486D70u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486D68u, 0x486D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D70u;
label_486d70:
    // 0x486d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x486d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486d74: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486d78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x486D78u;
    {
        const bool branch_taken_0x486d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x486D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D78u;
        // 0x486d7c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486d78) {
            ctx->pc = 0x486D98u;
            goto label_486d98;
        }
    }
    ctx->pc = 0x486D80u;
    // 0x486d80: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486D80u;
    {
        const bool branch_taken_0x486d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x486d80) {
            ctx->pc = 0x486D98u;
            goto label_486d98;
        }
    }
    ctx->pc = 0x486D88u;
    // 0x486d88: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486D88u;
    SET_GPR_U32(ctx, 31, 0x486D90u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486D88u, 0x486D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D90u;
label_486d90:
    // 0x486d90: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x486D90u;
    {
        const bool branch_taken_0x486d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486d90) {
            ctx->pc = 0x486D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x486D90u;
            // 0x486d94: 0xa3808740  sb          $zero, -0x78C0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x486DB0u;
            goto label_486db0;
        }
    }
    ctx->pc = 0x486D98u;
label_486d98:
    // 0x486d98: 0xc103f0c  jal         func_40FC30
    ctx->pc = 0x486D98u;
    SET_GPR_U32(ctx, 31, 0x486DA0u);
    ctx->pc = 0x40FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC30u, 0x486D98u, 0x486DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DA0u;
label_486da0:
    // 0x486da0: 0xc104780  jal         func_411E00
    ctx->pc = 0x486DA0u;
    SET_GPR_U32(ctx, 31, 0x486DA8u);
    ctx->pc = 0x411E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E00u, 0x486DA0u, 0x486DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DA8u;
label_486da8:
    // 0x486da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486dac: 0xa3828740  sb          $v0, -0x78C0($gp)
    ctx->pc = 0x486dacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 2));
label_486db0:
    // 0x486db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486db8: 0x3e00008  jr          $ra
    ctx->pc = 0x486DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DB8u;
        // 0x486dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486DC0u;
    // 0x486dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x486dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x486dc4: 0x93828740  lbu         $v0, -0x78C0($gp)
    ctx->pc = 0x486dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936384)));
    // 0x486dc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x486dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x486dcc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x486DCCu;
    {
        const bool branch_taken_0x486dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DCCu;
        // 0x486dd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486dcc) {
            ctx->pc = 0x486E20u;
            goto label_486e20;
        }
    }
    ctx->pc = 0x486DD4u;
    // 0x486dd4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486DD4u;
    SET_GPR_U32(ctx, 31, 0x486DDCu);
    ctx->pc = 0x486DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486DD4u;
    // 0x486dd8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486DD4u, 0x486DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DDCu;
label_486ddc:
    // 0x486ddc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x486DDCu;
    {
        const bool branch_taken_0x486ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486ddc) {
            ctx->pc = 0x486E08u;
            goto label_486e08;
        }
    }
    ctx->pc = 0x486DE4u;
    // 0x486de4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486DE4u;
    SET_GPR_U32(ctx, 31, 0x486DECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486DE4u, 0x486DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DECu;
label_486dec:
    // 0x486dec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x486decu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486df0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486df4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486DF4u;
    {
        const bool branch_taken_0x486df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x486DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DF4u;
        // 0x486df8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486df4) {
            ctx->pc = 0x486E04u;
            goto label_486e04;
        }
    }
    ctx->pc = 0x486DFCu;
    // 0x486dfc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x486DFCu;
    {
        const bool branch_taken_0x486dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x486dfc) {
            ctx->pc = 0x486E08u;
            goto label_486e08;
        }
    }
    ctx->pc = 0x486E04u;
label_486e04:
    // 0x486e04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x486e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_486e08:
    // 0x486e08: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486E08u;
    {
        const bool branch_taken_0x486e08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x486E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E08u;
        // 0x486e0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486e08) {
            ctx->pc = 0x486E24u;
            goto label_486e24;
        }
    }
    ctx->pc = 0x486E10u;
    // 0x486e10: 0xc103f26  jal         func_40FC98
    ctx->pc = 0x486E10u;
    SET_GPR_U32(ctx, 31, 0x486E18u);
    ctx->pc = 0x40FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC98u, 0x486E10u, 0x486E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486E18u;
label_486e18:
    // 0x486e18: 0xc10479a  jal         func_411E68
    ctx->pc = 0x486E18u;
    SET_GPR_U32(ctx, 31, 0x486E20u);
    ctx->pc = 0x411E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E68u, 0x486E18u, 0x486E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486E20u;
label_486e20:
    // 0x486e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x486e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_486e24:
    // 0x486e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486e2c: 0xa3808740  sb          $zero, -0x78C0($gp)
    ctx->pc = 0x486e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 0));
    // 0x486e30: 0x3e00008  jr          $ra
    ctx->pc = 0x486E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E30u;
        // 0x486e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E38u;
    // 0x486e38: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486e3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486e40: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x486e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x486e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486e48: 0x24a55c18  addiu       $a1, $a1, 0x5C18
    ctx->pc = 0x486e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23576));
    // 0x486e4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486E4Cu;
    SET_GPR_U32(ctx, 31, 0x486E54u);
    ctx->pc = 0x486E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486E4Cu;
    // 0x486e50: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486E4Cu, 0x486E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486E54u;
label_486e54:
    // 0x486e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486e58: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x486e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x486e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x486E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E5Cu;
        // 0x486e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E64u;
    // 0x486e64: 0x0  nop
    ctx->pc = 0x486e64u;
    // NOP
    // 0x486e68: 0x27828748  addiu       $v0, $gp, -0x78B8
    ctx->pc = 0x486e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936392));
    // 0x486e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x486E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E74u;
    // 0x486e74: 0x0  nop
    ctx->pc = 0x486e74u;
    // NOP
    // 0x486e78: 0x3e00008  jr          $ra
    ctx->pc = 0x486E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E78u;
        // 0x486e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E80u;
    // 0x486e80: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x486e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x486e84: 0x3e00008  jr          $ra
    ctx->pc = 0x486E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486E84u;
        // 0x486e88: 0x24425ec0  addiu       $v0, $v0, 0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486E8Cu;
    // 0x486e8c: 0x0  nop
    ctx->pc = 0x486e8cu;
    // NOP
    // 0x486e90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x486e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486e94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486e94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486e98: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486ea0: 0x24a59a50  addiu       $a1, $a1, -0x65B0
    ctx->pc = 0x486ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941264));
    // 0x486ea4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x486EA4u;
    SET_GPR_U32(ctx, 31, 0x486EACu);
    ctx->pc = 0x486EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486EA4u;
    // 0x486ea8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x486EA4u, 0x486EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486EACu;
label_486eac:
    // 0x486eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x486EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486EB4u;
        // 0x486eb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486EBCu;
    // 0x486ebc: 0x0  nop
    ctx->pc = 0x486ebcu;
    // NOP
    // 0x486ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486ec8: 0xc11b5f0  jal         func_46D7C0
    ctx->pc = 0x486EC8u;
    SET_GPR_U32(ctx, 31, 0x486ED0u);
    ctx->pc = 0x46D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D7C0u, 0x486EC8u, 0x486ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486ED0u;
label_486ed0:
    // 0x486ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x486ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486ED8u;
        // 0x486edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486EE0u;
    // 0x486ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486ee8: 0xc11b62c  jal         func_46D8B0
    ctx->pc = 0x486EE8u;
    SET_GPR_U32(ctx, 31, 0x486EF0u);
    ctx->pc = 0x46D8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B0u, 0x486EE8u, 0x486EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486EF0u;
label_486ef0:
    // 0x486ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x486EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486EF8u;
        // 0x486efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486F00u;
    // 0x486f00: 0x27828758  addiu       $v0, $gp, -0x78A8
    ctx->pc = 0x486f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936408));
    // 0x486f04: 0x3e00008  jr          $ra
    ctx->pc = 0x486F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486F0Cu;
    // 0x486f0c: 0x0  nop
    ctx->pc = 0x486f0cu;
    // NOP
    // 0x486f10: 0x3e00008  jr          $ra
    ctx->pc = 0x486F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F10u;
        // 0x486f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486F18u;
    // 0x486f18: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x486f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x486f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x486F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F1Cu;
        // 0x486f20: 0x24429a60  addiu       $v0, $v0, -0x65A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486F24u;
    // 0x486f24: 0x0  nop
    ctx->pc = 0x486f24u;
    // NOP
    // 0x486f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x486f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x486f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x486f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x486f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x486f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x486f34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x486f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x486f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x486f3c: 0xc18cda6  jal         func_633698
    ctx->pc = 0x486F3Cu;
    SET_GPR_U32(ctx, 31, 0x486F44u);
    ctx->pc = 0x486F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F3Cu;
    // 0x486f40: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633698u, 0x486F3Cu, 0x486F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F44u;
label_486f44:
    // 0x486f44: 0xc19e8fe  jal         func_67A3F8
    ctx->pc = 0x486F44u;
    SET_GPR_U32(ctx, 31, 0x486F4Cu);
    ctx->pc = 0x486F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F44u;
    // 0x486f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3F8u, 0x486F44u, 0x486F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F4Cu;
label_486f4c:
    // 0x486f4c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486F4Cu;
    SET_GPR_U32(ctx, 31, 0x486F54u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486F4Cu, 0x486F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F54u;
label_486f54:
    // 0x486f54: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x486f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x486f58: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x486F58u;
    {
        const bool branch_taken_0x486f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x486F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F58u;
        // 0x486f5c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f58) {
            ctx->pc = 0x486F68u;
            goto label_486f68;
        }
    }
    ctx->pc = 0x486F60u;
    // 0x486f60: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x486F60u;
    {
        const bool branch_taken_0x486f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F60u;
        // 0x486f64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f60) {
            ctx->pc = 0x487050u;
            goto label_487050;
        }
    }
    ctx->pc = 0x486F68u;
label_486f68:
    // 0x486f68: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x486F68u;
    SET_GPR_U32(ctx, 31, 0x486F70u);
    ctx->pc = 0x486F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F68u;
    // 0x486f6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x486F68u, 0x486F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F70u;
label_486f70:
    // 0x486f70: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x486f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x486f74: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x486F74u;
    {
        const bool branch_taken_0x486f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x486F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F74u;
        // 0x486f78: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f74) {
            ctx->pc = 0x486F94u;
            goto label_486f94;
        }
    }
    ctx->pc = 0x486F7Cu;
    // 0x486f7c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486f80: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x486f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486f84: 0x24a59a70  addiu       $a1, $a1, -0x6590
    ctx->pc = 0x486f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941296));
    // 0x486f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x486f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x486F8Cu;
    SET_GPR_U32(ctx, 31, 0x486F94u);
    ctx->pc = 0x486F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F8Cu;
    // 0x486f90: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x486F8Cu, 0x486F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F94u;
label_486f94:
    // 0x486f94: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x486f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486F98u;
    {
        const bool branch_taken_0x486f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x486f98) {
            ctx->pc = 0x486FB0u;
            goto label_486fb0;
        }
    }
    ctx->pc = 0x486FA0u;
    // 0x486fa0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x486FA0u;
    {
        const bool branch_taken_0x486fa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FA0u;
        // 0x486fa4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fa0) {
            ctx->pc = 0x486FC4u;
            goto label_486fc4;
        }
    }
    ctx->pc = 0x486FA8u;
    // 0x486fa8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486FA8u;
    {
        const bool branch_taken_0x486fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x486fa8) {
            ctx->pc = 0x486FC4u;
            goto label_486fc4;
        }
    }
    ctx->pc = 0x486FB0u;
label_486fb0:
    // 0x486fb0: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x486FB0u;
    SET_GPR_U32(ctx, 31, 0x486FB8u);
    ctx->pc = 0x486FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486FB0u;
    // 0x486fb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x486FB0u, 0x486FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FB8u;
label_486fb8:
    // 0x486fb8: 0xa3828760  sb          $v0, -0x78A0($gp)
    ctx->pc = 0x486fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936416), (uint8_t)GPR_U32(ctx, 2));
    // 0x486fbc: 0xc19e8ea  jal         func_67A3A8
    ctx->pc = 0x486FBCu;
    SET_GPR_U32(ctx, 31, 0x486FC4u);
    ctx->pc = 0x486FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486FBCu;
    // 0x486fc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3A8u, 0x486FBCu, 0x486FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FC4u;
label_486fc4:
    // 0x486fc4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486FC4u;
    {
        const bool branch_taken_0x486fc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FC4u;
        // 0x486fc8: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fc4) {
            ctx->pc = 0x486FD4u;
            goto label_486fd4;
        }
    }
    ctx->pc = 0x486FCCu;
    // 0x486fcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x486FCCu;
    {
        const bool branch_taken_0x486fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FCCu;
        // 0x486fd0: 0xa0400024  sb          $zero, 0x24($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fcc) {
            ctx->pc = 0x486FDCu;
            goto label_486fdc;
        }
    }
    ctx->pc = 0x486FD4u;
label_486fd4:
    // 0x486fd4: 0xc19ed44  jal         func_67B510
    ctx->pc = 0x486FD4u;
    SET_GPR_U32(ctx, 31, 0x486FDCu);
    ctx->pc = 0x67B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B510u, 0x486FD4u, 0x486FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FDCu;
label_486fdc:
    // 0x486fdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x486fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x486fe0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x486fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x486fe4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486FE4u;
    {
        const bool branch_taken_0x486fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FE4u;
        // 0x486fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fe4) {
            ctx->pc = 0x486FFCu;
            goto label_486ffc;
        }
    }
    ctx->pc = 0x486FECu;
    // 0x486fec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x486FECu;
    SET_GPR_U32(ctx, 31, 0x486FF4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x486FECu, 0x486FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FF4u;
label_486ff4:
    // 0x486ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x486FF4u;
    {
        const bool branch_taken_0x486ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FF4u;
        // 0x486ff8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x486ff4) {
            ctx->pc = 0x487000u;
            goto label_487000;
        }
    }
    ctx->pc = 0x486FFCu;
label_486ffc:
    // 0x486ffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x486ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_487000:
    // 0x487000: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x487000u;
    {
        const bool branch_taken_0x487000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x487004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487000u;
        // 0x487004: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x487000) {
            ctx->pc = 0x487050u;
            goto label_487050;
        }
    }
    ctx->pc = 0x487008u;
    // 0x487008: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x487008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x48700c: 0x3c05005e  lui         $a1, 0x5E
    ctx->pc = 0x48700cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)94 << 16));
    // 0x487010: 0x3c06005e  lui         $a2, 0x5E
    ctx->pc = 0x487010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)94 << 16));
    // 0x487014: 0x3c07005e  lui         $a3, 0x5E
    ctx->pc = 0x487014u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)94 << 16));
    // 0x487018: 0x24e70ad8  addiu       $a3, $a3, 0xAD8
    ctx->pc = 0x487018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2776));
    // 0x48701c: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x48701cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x487020: 0x24a51038  addiu       $a1, $a1, 0x1038
    ctx->pc = 0x487020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4152));
    // 0x487024: 0xc19f296  jal         func_67CA58
    ctx->pc = 0x487024u;
    SET_GPR_U32(ctx, 31, 0x48702Cu);
    ctx->pc = 0x487028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487024u;
    // 0x487028: 0x24c60ac0  addiu       $a2, $a2, 0xAC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CA58u, 0x487024u, 0x48702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48702Cu;
label_48702c:
    // 0x48702c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x48702cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x487030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487034: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x487034u;
    SET_GPR_U32(ctx, 31, 0x48703Cu);
    ctx->pc = 0x487038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487034u;
    // 0x487038: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x487034u, 0x48703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48703Cu;
label_48703c:
    // 0x48703c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x48703cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x487040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487044: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x487044u;
    SET_GPR_U32(ctx, 31, 0x48704Cu);
    ctx->pc = 0x487048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487044u;
    // 0x487048: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x487044u, 0x48704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48704Cu;
label_48704c:
    // 0x48704c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x48704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_487050:
    // 0x487050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x487050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x487054: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x487054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x487058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x487058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48705c: 0x3e00008  jr          $ra
    ctx->pc = 0x48705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48705Cu;
        // 0x487060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487064u;
    // 0x487064: 0x0  nop
    ctx->pc = 0x487064u;
    // NOP
    // 0x487068: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x487068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48706c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x487070: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x487070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x487074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x487074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x487078: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x487078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48707c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x48707cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x487080: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x487080u;
    SET_GPR_U32(ctx, 31, 0x487088u);
    ctx->pc = 0x487084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487080u;
    // 0x487084: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x487080u, 0x487088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487088u;
label_487088:
    // 0x487088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x487088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48708c: 0xc19e8fe  jal         func_67A3F8
    ctx->pc = 0x48708Cu;
    SET_GPR_U32(ctx, 31, 0x487094u);
    ctx->pc = 0x487090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48708Cu;
    // 0x487090: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3F8u, 0x48708Cu, 0x487094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487094u;
label_487094:
    // 0x487094: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x487094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x487098: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x487098u;
    {
        const bool branch_taken_0x487098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x48709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487098u;
        // 0x48709c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x487098) {
            ctx->pc = 0x4870BCu;
            goto label_4870bc;
        }
    }
    ctx->pc = 0x4870A0u;
    // 0x4870a0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4870a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4870a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4870a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4870a8: 0x24a59a70  addiu       $a1, $a1, -0x6590
    ctx->pc = 0x4870a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941296));
    // 0x4870ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4870acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4870b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4870B0u;
    SET_GPR_U32(ctx, 31, 0x4870B8u);
    ctx->pc = 0x4870B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870B0u;
    // 0x4870b4: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4870B0u, 0x4870B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870B8u;
label_4870b8:
    // 0x4870b8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4870b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_4870bc:
    // 0x4870bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4870BCu;
    {
        const bool branch_taken_0x4870bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870bc) {
            ctx->pc = 0x4870D4u;
            goto label_4870d4;
        }
    }
    ctx->pc = 0x4870C4u;
    // 0x4870c4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4870C4u;
    {
        const bool branch_taken_0x4870c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4870C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4870C4u;
        // 0x4870c8: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4870c4) {
            ctx->pc = 0x4870DCu;
            goto label_4870dc;
        }
    }
    ctx->pc = 0x4870CCu;
    // 0x4870cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4870CCu;
    {
        const bool branch_taken_0x4870cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870cc) {
            ctx->pc = 0x4870DCu;
            goto label_4870dc;
        }
    }
    ctx->pc = 0x4870D4u;
label_4870d4:
    // 0x4870d4: 0xc19e8ea  jal         func_67A3A8
    ctx->pc = 0x4870D4u;
    SET_GPR_U32(ctx, 31, 0x4870DCu);
    ctx->pc = 0x4870D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870D4u;
    // 0x4870d8: 0x93848760  lbu         $a0, -0x78A0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3A8u, 0x4870D4u, 0x4870DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870DCu;
label_4870dc:
    // 0x4870dc: 0xc18cdb4  jal         func_6336D0
    ctx->pc = 0x4870DCu;
    SET_GPR_U32(ctx, 31, 0x4870E4u);
    ctx->pc = 0x6336D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6336D0u, 0x4870DCu, 0x4870E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870E4u;
label_4870e4:
    // 0x4870e4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x4870e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x4870e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4870e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4870ec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x4870ECu;
    SET_GPR_U32(ctx, 31, 0x4870F4u);
    ctx->pc = 0x4870F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4870ECu;
    // 0x4870f0: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x4870ECu, 0x4870F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4870F4u;
label_4870f4:
    // 0x4870f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4870F4u;
    {
        const bool branch_taken_0x4870f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4870f4) {
            ctx->pc = 0x4870F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4870F4u;
            // 0x4870f8: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x487110u;
            goto label_487110;
        }
    }
    ctx->pc = 0x4870FCu;
    // 0x4870fc: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x4870fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x487100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487104: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x487104u;
    SET_GPR_U32(ctx, 31, 0x48710Cu);
    ctx->pc = 0x487108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487104u;
    // 0x487108: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x487104u, 0x48710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48710Cu;
label_48710c:
    // 0x48710c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x48710cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
label_487110:
    // 0x487110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487114: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x487114u;
    SET_GPR_U32(ctx, 31, 0x48711Cu);
    ctx->pc = 0x487118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487114u;
    // 0x487118: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x487114u, 0x48711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48711Cu;
label_48711c:
    // 0x48711c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48711Cu;
    {
        const bool branch_taken_0x48711c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x487120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48711Cu;
        // 0x487120: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48711c) {
            ctx->pc = 0x487138u;
            goto label_487138;
        }
    }
    ctx->pc = 0x487124u;
    // 0x487124: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x487124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x487128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48712c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x48712Cu;
    SET_GPR_U32(ctx, 31, 0x487134u);
    ctx->pc = 0x487130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48712Cu;
    // 0x487130: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x48712Cu, 0x487134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x487134u;
label_487134:
    // 0x487134: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x487134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_487138:
    // 0x487138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x487138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48713c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48713cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x487140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x487140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x487144: 0x3e00008  jr          $ra
    ctx->pc = 0x487144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487144u;
        // 0x487148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48714Cu;
    // 0x48714c: 0x0  nop
    ctx->pc = 0x48714cu;
    // NOP
    // 0x487150: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x487150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487154: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x487154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x487158: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x487158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48715c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48715cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x487160: 0x24a59a60  addiu       $a1, $a1, -0x65A0
    ctx->pc = 0x487160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941280));
    // 0x487164: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x487164u;
    SET_GPR_U32(ctx, 31, 0x48716Cu);
    ctx->pc = 0x487168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487164u;
    // 0x487168: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x487164u, 0x48716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48716Cu;
label_48716c:
    // 0x48716c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48716cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x487170: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x487170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x487174: 0x3e00008  jr          $ra
    ctx->pc = 0x487174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487174u;
        // 0x487178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x487174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48717Cu;
    // 0x48717c: 0x0  nop
    ctx->pc = 0x48717cu;
    // NOP
}
