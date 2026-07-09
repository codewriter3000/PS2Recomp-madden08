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

// Function: sub_0044E0A0
// Address: 0x44e0a0 - 0x44e280
void sub_0044E0A0_0x44e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E0A0_0x44e0a0");
#endif

    switch (ctx->pc) {
        case 0x44e0b8u: goto label_44e0b8;
        case 0x44e104u: goto label_44e104;
        case 0x44e134u: goto label_44e134;
        case 0x44e170u: goto label_44e170;
        case 0x44e1a8u: goto label_44e1a8;
        case 0x44e1ecu: goto label_44e1ec;
        case 0x44e21cu: goto label_44e21c;
        case 0x44e250u: goto label_44e250;
        default: break;
    }

    ctx->pc = 0x44e0a0u;

    // 0x44e0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44e0a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44e0a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e0ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44e0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e0b0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x44E0B0u;
    SET_GPR_U32(ctx, 31, 0x44E0B8u);
    ctx->pc = 0x44E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E0B0u;
    // 0x44e0b4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44E0B0u, 0x44E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E0B8u;
label_44e0b8:
    // 0x44e0b8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x44e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x44e0bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x44E0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E0C4u;
        // 0x44e0c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E0CCu;
    // 0x44e0cc: 0x0  nop
    ctx->pc = 0x44e0ccu;
    // NOP
    // 0x44e0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x44E0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E0D8u;
    // 0x44e0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x44E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E0D8u;
        // 0x44e0dc: 0xac850020  sw          $a1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E0E0u;
    // 0x44e0e0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e0e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e0e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e0e8: 0x2442fa40  addiu       $v0, $v0, -0x5C0
    ctx->pc = 0x44e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965824));
    // 0x44e0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e0f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e0f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E0F4u;
    {
        const bool branch_taken_0x44e0f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E0F4u;
        // 0x44e0f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e0f4) {
            ctx->pc = 0x44E104u;
            goto label_44e104;
        }
    }
    ctx->pc = 0x44E0FCu;
    // 0x44e0fc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E0FCu;
    SET_GPR_U32(ctx, 31, 0x44E104u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E0FCu, 0x44E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E104u;
label_44e104:
    // 0x44e104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e108: 0x3e00008  jr          $ra
    ctx->pc = 0x44E108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E108u;
        // 0x44e10c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E110u;
    // 0x44e110: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e114: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e118: 0x2442fa40  addiu       $v0, $v0, -0x5C0
    ctx->pc = 0x44e118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965824));
    // 0x44e11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e120: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e124: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E124u;
    {
        const bool branch_taken_0x44e124 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E124u;
        // 0x44e128: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e124) {
            ctx->pc = 0x44E134u;
            goto label_44e134;
        }
    }
    ctx->pc = 0x44E12Cu;
    // 0x44e12c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E12Cu;
    SET_GPR_U32(ctx, 31, 0x44E134u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E12Cu, 0x44E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E134u;
label_44e134:
    // 0x44e134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e138: 0x3e00008  jr          $ra
    ctx->pc = 0x44E138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E138u;
        // 0x44e13c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E140u;
    // 0x44e140: 0x3e00008  jr          $ra
    ctx->pc = 0x44E140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E140u;
        // 0x44e144: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E148u;
    // 0x44e148: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e14c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e14cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e150: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x44e150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x44e154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e158: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e15c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e160: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E160u;
    {
        const bool branch_taken_0x44e160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E160u;
        // 0x44e164: 0xaf804a7c  sw          $zero, 0x4A7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19068), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e160) {
            ctx->pc = 0x44E170u;
            goto label_44e170;
        }
    }
    ctx->pc = 0x44E168u;
    // 0x44e168: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E168u;
    SET_GPR_U32(ctx, 31, 0x44E170u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E168u, 0x44E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E170u;
label_44e170:
    // 0x44e170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e174: 0x3e00008  jr          $ra
    ctx->pc = 0x44E174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E174u;
        // 0x44e178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E17Cu;
    // 0x44e17c: 0x0  nop
    ctx->pc = 0x44e17cu;
    // NOP
    // 0x44e180: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e184: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e184u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e188: 0x2442f9e0  addiu       $v0, $v0, -0x620
    ctx->pc = 0x44e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965728));
    // 0x44e18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e190: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e194: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e198: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E198u;
    {
        const bool branch_taken_0x44e198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E198u;
        // 0x44e19c: 0xaf804a80  sw          $zero, 0x4A80($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19072), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e198) {
            ctx->pc = 0x44E1A8u;
            goto label_44e1a8;
        }
    }
    ctx->pc = 0x44E1A0u;
    // 0x44e1a0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E1A0u;
    SET_GPR_U32(ctx, 31, 0x44E1A8u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E1A0u, 0x44E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E1A8u;
label_44e1a8:
    // 0x44e1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x44E1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E1ACu;
        // 0x44e1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E1B4u;
    // 0x44e1b4: 0x0  nop
    ctx->pc = 0x44e1b4u;
    // NOP
    // 0x44e1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x44E1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E1B8u;
        // 0x44e1bc: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E1C0u;
    // 0x44e1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x44E1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E1C0u;
        // 0x44e1c4: 0x248204b4  addiu       $v0, $a0, 0x4B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1204));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E1C8u;
    // 0x44e1c8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e1cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e1ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e1d0: 0x2442f958  addiu       $v0, $v0, -0x6A8
    ctx->pc = 0x44e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965592));
    // 0x44e1d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e1d8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e1dc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E1DCu;
    {
        const bool branch_taken_0x44e1dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E1DCu;
        // 0x44e1e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e1dc) {
            ctx->pc = 0x44E1ECu;
            goto label_44e1ec;
        }
    }
    ctx->pc = 0x44E1E4u;
    // 0x44e1e4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E1E4u;
    SET_GPR_U32(ctx, 31, 0x44E1ECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E1E4u, 0x44E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E1ECu;
label_44e1ec:
    // 0x44e1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x44E1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E1F0u;
        // 0x44e1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E1F8u;
    // 0x44e1f8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e1fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e1fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e200: 0x2442f930  addiu       $v0, $v0, -0x6D0
    ctx->pc = 0x44e200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965552));
    // 0x44e204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e208: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e20c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E20Cu;
    {
        const bool branch_taken_0x44e20c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E20Cu;
        // 0x44e210: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e20c) {
            ctx->pc = 0x44E21Cu;
            goto label_44e21c;
        }
    }
    ctx->pc = 0x44E214u;
    // 0x44e214: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E214u;
    SET_GPR_U32(ctx, 31, 0x44E21Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E214u, 0x44E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E21Cu;
label_44e21c:
    // 0x44e21c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e220: 0x3e00008  jr          $ra
    ctx->pc = 0x44E220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E220u;
        // 0x44e224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E228u;
    // 0x44e228: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e22c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e22cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e230: 0x2442f8a0  addiu       $v0, $v0, -0x760
    ctx->pc = 0x44e230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965408));
    // 0x44e234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e238: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e238u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e23c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e240: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E240u;
    {
        const bool branch_taken_0x44e240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E240u;
        // 0x44e244: 0xaf8042e8  sw          $zero, 0x42E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e240) {
            ctx->pc = 0x44E250u;
            goto label_44e250;
        }
    }
    ctx->pc = 0x44E248u;
    // 0x44e248: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E248u;
    SET_GPR_U32(ctx, 31, 0x44E250u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E248u, 0x44E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E250u;
label_44e250:
    // 0x44e250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e254: 0x3e00008  jr          $ra
    ctx->pc = 0x44E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E254u;
        // 0x44e258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E25Cu;
    // 0x44e25c: 0x0  nop
    ctx->pc = 0x44e25cu;
    // NOP
    // 0x44e260: 0x3e00008  jr          $ra
    ctx->pc = 0x44E260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E260u;
        // 0x44e264: 0x24820004  addiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E268u;
    // 0x44e268: 0x3e00008  jr          $ra
    ctx->pc = 0x44E268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E268u;
        // 0x44e26c: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E270u;
    // 0x44e270: 0x3e00008  jr          $ra
    ctx->pc = 0x44E270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E270u;
        // 0x44e274: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E278u;
    // 0x44e278: 0x3e00008  jr          $ra
    ctx->pc = 0x44E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E278u;
        // 0x44e27c: 0x24820004  addiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E280u;
}
