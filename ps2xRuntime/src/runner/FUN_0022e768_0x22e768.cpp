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

// Function: FUN_0022e768
// Address: 0x22e768 - 0x22e858
void FUN_0022e768_0x22e768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e768_0x22e768");
#endif

    switch (ctx->pc) {
        case 0x22e794u: goto label_22e794;
        case 0x22e79cu: goto label_22e79c;
        case 0x22e7b4u: goto label_22e7b4;
        case 0x22e7ccu: goto label_22e7cc;
        case 0x22e7f0u: goto label_22e7f0;
        case 0x22e800u: goto label_22e800;
        case 0x22e820u: goto label_22e820;
        case 0x22e83cu: goto label_22e83c;
        default: break;
    }

    ctx->pc = 0x22e768u;

    // 0x22e768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e76c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22e76cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22e770: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x22e770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x22e774: 0x24c64798  addiu       $a2, $a2, 0x4798
    ctx->pc = 0x22e774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18328));
    // 0x22e778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e77c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22e780: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x22e780u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x88479Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88479Cu, _value); } while (0);
    // 0x22e784: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x22e784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e788: 0x24457d48  addiu       $a1, $v0, 0x7D48
    ctx->pc = 0x22e788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32072));
    // 0x22e78c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E78Cu;
    SET_GPR_U32(ctx, 31, 0x22E794u);
    ctx->pc = 0x22E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E78Cu;
    // 0x22e790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E78Cu, 0x22E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E794u;
label_22e794:
    // 0x22e794: 0xc087536  jal         func_21D4D8
    ctx->pc = 0x22E794u;
    SET_GPR_U32(ctx, 31, 0x22E79Cu);
    ctx->pc = 0x22E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E794u;
    // 0x22e798: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4D8u, 0x22E794u, 0x22E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E79Cu;
label_22e79c:
    // 0x22e79c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x22e79cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e7a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e7a4: 0x24a57d68  addiu       $a1, $a1, 0x7D68
    ctx->pc = 0x22e7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32104));
    // 0x22e7a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x22e7a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22e7ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E7ACu;
    SET_GPR_U32(ctx, 31, 0x22E7B4u);
    ctx->pc = 0x22E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7ACu;
    // 0x22e7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E7ACu, 0x22E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E7B4u;
label_22e7b4:
    // 0x22e7b4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x22e7b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e7b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e7bc: 0x24a57da0  addiu       $a1, $a1, 0x7DA0
    ctx->pc = 0x22e7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32160));
    // 0x22e7c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e7c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E7C4u;
    SET_GPR_U32(ctx, 31, 0x22E7CCu);
    ctx->pc = 0x22E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7C4u;
    // 0x22e7c8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E7C4u, 0x22E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E7CCu;
label_22e7cc:
    // 0x22e7cc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22e7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22e7d0: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x22e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x22e7d4: 0x10e2000c  beq         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22E7D4u;
    {
        const bool branch_taken_0x22e7d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x22E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E7D4u;
        // 0x22e7d8: 0x8f86dbb4  lw          $a2, -0x244C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e7d4) {
            ctx->pc = 0x22E808u;
            goto label_22e808;
        }
    }
    ctx->pc = 0x22E7DCu;
    // 0x22e7dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e7e0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x22e7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e7e4: 0x24a57d18  addiu       $a1, $a1, 0x7D18
    ctx->pc = 0x22e7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32024));
    // 0x22e7e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E7E8u;
    SET_GPR_U32(ctx, 31, 0x22E7F0u);
    ctx->pc = 0x22E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7E8u;
    // 0x22e7ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E7E8u, 0x22E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E7F0u;
label_22e7f0:
    // 0x22e7f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x22e7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22e7f4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x22e7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22e7f8: 0xc08754c  jal         func_21D530
    ctx->pc = 0x22E7F8u;
    SET_GPR_U32(ctx, 31, 0x22E800u);
    ctx->pc = 0x22E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7F8u;
    // 0x22e7fc: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x22E7F8u, 0x22E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E800u;
label_22e800:
    // 0x22e800: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22E800u;
    {
        const bool branch_taken_0x22e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E800u;
        // 0x22e804: 0x8f82db94  lw          $v0, -0x246C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e800) {
            ctx->pc = 0x22E840u;
            goto label_22e840;
        }
    }
    ctx->pc = 0x22E808u;
label_22e808:
    // 0x22e808: 0x8f86db88  lw          $a2, -0x2478($gp)
    ctx->pc = 0x22e808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e80c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e810: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x22e810u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e814: 0x24a57ce8  addiu       $a1, $a1, 0x7CE8
    ctx->pc = 0x22e814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31976));
    // 0x22e818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E818u;
    SET_GPR_U32(ctx, 31, 0x22E820u);
    ctx->pc = 0x22E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E818u;
    // 0x22e81c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E818u, 0x22E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E820u;
label_22e820:
    // 0x22e820: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e824: 0x8f86dbb4  lw          $a2, -0x244C($gp)
    ctx->pc = 0x22e824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22e828: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x22e828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e82c: 0x24a57d18  addiu       $a1, $a1, 0x7D18
    ctx->pc = 0x22e82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32024));
    // 0x22e830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E834u;
    SET_GPR_U32(ctx, 31, 0x22E83Cu);
    ctx->pc = 0x22E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E834u;
    // 0x22e838: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E834u, 0x22E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E83Cu;
label_22e83c:
    // 0x22e83c: 0x8f82db94  lw          $v0, -0x246C($gp)
    ctx->pc = 0x22e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957972)));
label_22e840:
    // 0x22e840: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x22e840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22e844: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e848: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22e848u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e84c: 0xaf82db94  sw          $v0, -0x246C($gp)
    ctx->pc = 0x22e84cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957972), GPR_U32(ctx, 2));
    // 0x22e850: 0x3e00008  jr          $ra
    ctx->pc = 0x22E850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E850u;
        // 0x22e854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E858u;
}
