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

// Function: sub_00349768
// Address: 0x349768 - 0x349908
void sub_00349768_0x349768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349768_0x349768");
#endif

    switch (ctx->pc) {
        case 0x349788u: goto label_349788;
        case 0x34979cu: goto label_34979c;
        case 0x3497a4u: goto label_3497a4;
        case 0x3497b8u: goto label_3497b8;
        case 0x3497c8u: goto label_3497c8;
        case 0x3497d8u: goto label_3497d8;
        case 0x3497ecu: goto label_3497ec;
        case 0x3497f8u: goto label_3497f8;
        case 0x349808u: goto label_349808;
        case 0x349810u: goto label_349810;
        case 0x349818u: goto label_349818;
        case 0x34982cu: goto label_34982c;
        case 0x349834u: goto label_349834;
        case 0x349840u: goto label_349840;
        case 0x3498a0u: goto label_3498a0;
        case 0x3498b0u: goto label_3498b0;
        case 0x3498ccu: goto label_3498cc;
        case 0x3498d8u: goto label_3498d8;
        case 0x3498ecu: goto label_3498ec;
        default: break;
    }

    ctx->pc = 0x349768u;

    // 0x349768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x349768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34976c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x349770: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x349770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x349774: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x349774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x349778: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x349778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x34977c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34977cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x349780: 0xc0dbd88  jal         func_36F620
    ctx->pc = 0x349780u;
    SET_GPR_U32(ctx, 31, 0x349788u);
    ctx->pc = 0x349784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349780u;
    // 0x349784: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F620u, 0x349780u, 0x349788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349788u;
label_349788:
    // 0x349788: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x349788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34978c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x34978cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x349790: 0x24638580  addiu       $v1, $v1, -0x7A80
    ctx->pc = 0x349790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935936));
    // 0x349794: 0xc117a02  jal         func_45E808
    ctx->pc = 0x349794u;
    SET_GPR_U32(ctx, 31, 0x34979Cu);
    ctx->pc = 0x349798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349794u;
    // 0x349798: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x349794u, 0x34979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34979Cu;
label_34979c:
    // 0x34979c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34979Cu;
    SET_GPR_U32(ctx, 31, 0x3497A4u);
    ctx->pc = 0x3497A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34979Cu;
    // 0x3497a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34979Cu, 0x3497A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497A4u;
label_3497a4:
    // 0x3497a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3497a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3497a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3497acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497b0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3497B0u;
    SET_GPR_U32(ctx, 31, 0x3497B8u);
    ctx->pc = 0x3497B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3497B0u;
    // 0x3497b4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3497B0u, 0x3497B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497B8u;
label_3497b8:
    // 0x3497b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3497b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3497bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497c0: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3497C0u;
    SET_GPR_U32(ctx, 31, 0x3497C8u);
    ctx->pc = 0x3497C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3497C0u;
    // 0x3497c4: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3497C0u, 0x3497C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497C8u;
label_3497c8:
    // 0x3497c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3497c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3497cc: 0x24635b10  addiu       $v1, $v1, 0x5B10
    ctx->pc = 0x3497ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23312));
    // 0x3497d0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3497D0u;
    SET_GPR_U32(ctx, 31, 0x3497D8u);
    ctx->pc = 0x3497D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3497D0u;
    // 0x3497d4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3497D0u, 0x3497D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497D8u;
label_3497d8:
    // 0x3497d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3497d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3497dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3497e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497e4: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3497E4u;
    SET_GPR_U32(ctx, 31, 0x3497ECu);
    ctx->pc = 0x3497E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3497E4u;
    // 0x3497e8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3497E4u, 0x3497ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497ECu;
label_3497ec:
    // 0x3497ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3497ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497f0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3497F0u;
    SET_GPR_U32(ctx, 31, 0x3497F8u);
    ctx->pc = 0x3497F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3497F0u;
    // 0x3497f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3497F0u, 0x3497F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3497F8u;
label_3497f8:
    // 0x3497f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3497f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3497fc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3497fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x349800: 0xc115d5a  jal         func_457568
    ctx->pc = 0x349800u;
    SET_GPR_U32(ctx, 31, 0x349808u);
    ctx->pc = 0x349804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349800u;
    // 0x349804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x349800u, 0x349808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349808u;
label_349808:
    // 0x349808: 0xc117a02  jal         func_45E808
    ctx->pc = 0x349808u;
    SET_GPR_U32(ctx, 31, 0x349810u);
    ctx->pc = 0x34980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349808u;
    // 0x34980c: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x349808u, 0x349810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349810u;
label_349810:
    // 0x349810: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x349810u;
    SET_GPR_U32(ctx, 31, 0x349818u);
    ctx->pc = 0x349814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349810u;
    // 0x349814: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x349810u, 0x349818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349818u;
label_349818:
    // 0x349818: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x349818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34981c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34981cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349824: 0xc115ce6  jal         func_457398
    ctx->pc = 0x349824u;
    SET_GPR_U32(ctx, 31, 0x34982Cu);
    ctx->pc = 0x349828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349824u;
    // 0x349828: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x349824u, 0x34982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34982Cu;
label_34982c:
    // 0x34982c: 0xc0dbb4c  jal         func_36ED30
    ctx->pc = 0x34982Cu;
    SET_GPR_U32(ctx, 31, 0x349834u);
    ctx->pc = 0x349830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34982Cu;
    // 0x349830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ED30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ED30u, 0x34982Cu, 0x349834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349834u;
label_349834:
    // 0x349834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349838: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x349838u;
    SET_GPR_U32(ctx, 31, 0x349840u);
    ctx->pc = 0x34983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349838u;
    // 0x34983c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x349838u, 0x349840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349840u;
label_349840:
    // 0x349840: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x349840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x349844: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x349844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349848: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x349848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34984c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34984cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x349850: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x349850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x349854: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x349854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x349858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34985c: 0x3e00008  jr          $ra
    ctx->pc = 0x34985Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34985Cu;
        // 0x349860: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34985Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349864u;
    // 0x349864: 0x0  nop
    ctx->pc = 0x349864u;
    // NOP
    // 0x349868: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x349868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34986c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34986cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x349870: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x349870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x349874: 0x24428580  addiu       $v0, $v0, -0x7A80
    ctx->pc = 0x349874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935936));
    // 0x349878: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x349878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x34987c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34987cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349880: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x349880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x349884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x349888: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x349888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x34988c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34988cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x349890: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x349890u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x349894: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x349894u;
    {
        const bool branch_taken_0x349894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x349898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349894u;
        // 0x349898: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349894) {
            ctx->pc = 0x3498B8u;
            goto label_3498b8;
        }
    }
    ctx->pc = 0x34989Cu;
    // 0x34989c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x34989cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3498a0:
    // 0x3498a0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3498a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3498a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3498a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3498a8: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x3498A8u;
    SET_GPR_U32(ctx, 31, 0x3498B0u);
    ctx->pc = 0x3498ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498A8u;
    // 0x3498ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3498A8u, 0x3498B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498B0u;
label_3498b0:
    // 0x3498b0: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3498B0u;
    {
        const bool branch_taken_0x3498b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3498b0) {
            ctx->pc = 0x3498B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3498B0u;
            // 0x3498b4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3498A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3498a0;
        }
    }
    ctx->pc = 0x3498B8u;
label_3498b8:
    // 0x3498b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3498b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3498bc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3498BCu;
    {
        const bool branch_taken_0x3498bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3498bc) {
            ctx->pc = 0x3498C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3498BCu;
            // 0x3498c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3498D0u;
            goto label_3498d0;
        }
    }
    ctx->pc = 0x3498C4u;
    // 0x3498c4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3498C4u;
    SET_GPR_U32(ctx, 31, 0x3498CCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3498C4u, 0x3498CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498CCu;
label_3498cc:
    // 0x3498cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3498ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3498d0:
    // 0x3498d0: 0xc0dbd96  jal         func_36F658
    ctx->pc = 0x3498D0u;
    SET_GPR_U32(ctx, 31, 0x3498D8u);
    ctx->pc = 0x3498D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498D0u;
    // 0x3498d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F658u, 0x3498D0u, 0x3498D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498D8u;
label_3498d8:
    // 0x3498d8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3498d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x3498dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3498DCu;
    {
        const bool branch_taken_0x3498dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3498E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3498DCu;
        // 0x3498e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3498dc) {
            ctx->pc = 0x3498F0u;
            goto label_3498f0;
        }
    }
    ctx->pc = 0x3498E4u;
    // 0x3498e4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3498E4u;
    SET_GPR_U32(ctx, 31, 0x3498ECu);
    ctx->pc = 0x3498E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498E4u;
    // 0x3498e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3498E4u, 0x3498ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498ECu;
label_3498ec:
    // 0x3498ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3498ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3498f0:
    // 0x3498f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3498f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3498f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3498f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3498f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3498f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3498fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3498FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3498FCu;
        // 0x349900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3498FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349904u;
    // 0x349904: 0x0  nop
    ctx->pc = 0x349904u;
    // NOP
}
