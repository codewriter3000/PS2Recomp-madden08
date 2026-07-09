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

// Function: sub_007FE838
// Address: 0x7fe838 - 0x7fe930
void sub_007FE838_0x7fe838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE838_0x7fe838");
#endif

    switch (ctx->pc) {
        case 0x7fe870u: goto label_7fe870;
        case 0x7fe8b8u: goto label_7fe8b8;
        case 0x7fe8c4u: goto label_7fe8c4;
        case 0x7fe8d4u: goto label_7fe8d4;
        case 0x7fe8ecu: goto label_7fe8ec;
        case 0x7fe904u: goto label_7fe904;
        case 0x7fe914u: goto label_7fe914;
        default: break;
    }

    ctx->pc = 0x7fe838u;

    // 0x7fe838: 0x27bdefc0  addiu       $sp, $sp, -0x1040
    ctx->pc = 0x7fe838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963136));
    // 0x7fe83c: 0x7fb11020  sq          $s1, 0x1020($sp)
    ctx->pc = 0x7fe83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 17));
    // 0x7fe840: 0x27a80ff0  addiu       $t0, $sp, 0xFF0
    ctx->pc = 0x7fe840u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4080));
    // 0x7fe844: 0x7fb01030  sq          $s0, 0x1030($sp)
    ctx->pc = 0x7fe844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 16));
    // 0x7fe848: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7fe848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe84c: 0x7fb21010  sq          $s2, 0x1010($sp)
    ctx->pc = 0x7fe84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 18));
    // 0x7fe850: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fe850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe854: 0xffbf1000  sd          $ra, 0x1000($sp)
    ctx->pc = 0x7fe854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4096), GPR_U64(ctx, 31));
    // 0x7fe858: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7fe858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe85c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7fe85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe860: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7fe860u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe864: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x7fe864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7fe868: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x7FE868u;
    SET_GPR_U32(ctx, 31, 0x7FE870u);
    ctx->pc = 0x7FE86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE868u;
    // 0x7fe86c: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x7FE868u, 0x7FE870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE870u;
label_7fe870:
    // 0x7fe870: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fe870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe874: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FE874u;
    {
        const bool branch_taken_0x7fe874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE874u;
        // 0x7fe878: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe874) {
            ctx->pc = 0x7FE898u;
            goto label_7fe898;
        }
    }
    ctx->pc = 0x7FE87Cu;
    // 0x7fe87c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x7fe87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7fe880: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE880u;
    {
        const bool branch_taken_0x7fe880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE880u;
        // 0x7fe884: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe880) {
            ctx->pc = 0x7FE898u;
            goto label_7fe898;
        }
    }
    ctx->pc = 0x7FE888u;
    // 0x7fe888: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FE888u;
    {
        const bool branch_taken_0x7fe888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE888u;
        // 0x7fe88c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe888) {
            ctx->pc = 0x7FE898u;
            goto label_7fe898;
        }
    }
    ctx->pc = 0x7FE890u;
    // 0x7fe890: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7FE890u;
    {
        const bool branch_taken_0x7fe890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fe890) {
            ctx->pc = 0x7FE894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE890u;
            // 0x7fe894: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE8F4u;
            goto label_7fe8f4;
        }
    }
    ctx->pc = 0x7FE898u;
label_7fe898:
    // 0x7fe898: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7fe898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fe89c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7FE89Cu;
    {
        const bool branch_taken_0x7fe89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fe89c) {
            ctx->pc = 0x7FE8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE89Cu;
            // 0x7fe8a0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE8CCu;
            goto label_7fe8cc;
        }
    }
    ctx->pc = 0x7FE8A4u;
    // 0x7fe8a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fe8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe8a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fe8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe8ac: 0x27a607f0  addiu       $a2, $sp, 0x7F0
    ctx->pc = 0x7fe8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2032));
    // 0x7fe8b0: 0xc1ff9be  jal         func_7FE6F8
    ctx->pc = 0x7FE8B0u;
    SET_GPR_U32(ctx, 31, 0x7FE8B8u);
    ctx->pc = 0x7FE8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE8B0u;
    // 0x7fe8b4: 0x24070800  addiu       $a3, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE6F8u, 0x7FE8B0u, 0x7FE8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE8B8u;
label_7fe8b8:
    // 0x7fe8b8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7fe8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7fe8bc: 0xc203c04  jal         func_80F010
    ctx->pc = 0x7FE8BCu;
    SET_GPR_U32(ctx, 31, 0x7FE8C4u);
    ctx->pc = 0x7FE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE8BCu;
    // 0x7fe8c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F010u, 0x7FE8BCu, 0x7FE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE8C4u;
label_7fe8c4:
    // 0x7fe8c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FE8C4u;
    {
        const bool branch_taken_0x7fe8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE8C4u;
        // 0x7fe8c8: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe8c4) {
            ctx->pc = 0x7FE8D8u;
            goto label_7fe8d8;
        }
    }
    ctx->pc = 0x7FE8CCu;
label_7fe8cc:
    // 0x7fe8cc: 0xc203c04  jal         func_80F010
    ctx->pc = 0x7FE8CCu;
    SET_GPR_U32(ctx, 31, 0x7FE8D4u);
    ctx->pc = 0x7FE8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE8CCu;
    // 0x7fe8d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F010u, 0x7FE8CCu, 0x7FE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE8D4u;
label_7fe8d4:
    // 0x7fe8d4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7fe8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7fe8d8:
    // 0x7fe8d8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7fe8d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe8dc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7fe8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7fe8e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7fe8e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe8e4: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x7FE8E4u;
    SET_GPR_U32(ctx, 31, 0x7FE8ECu);
    ctx->pc = 0x7FE8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE8E4u;
    // 0x7fe8e8: 0x8fa60ff0  lw          $a2, 0xFF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x7FE8E4u, 0x7FE8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE8ECu;
label_7fe8ec:
    // 0x7fe8ec: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7fe8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7fe8f0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7fe8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7fe8f4:
    // 0x7fe8f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE8F4u;
    {
        const bool branch_taken_0x7fe8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fe8f4) {
            ctx->pc = 0x7FE90Cu;
            goto label_7fe90c;
        }
    }
    ctx->pc = 0x7FE8FCu;
    // 0x7fe8fc: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x7FE8FCu;
    SET_GPR_U32(ctx, 31, 0x7FE904u);
    ctx->pc = 0x7FE900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE8FCu;
    // 0x7fe900: 0x8fa40ff0  lw          $a0, 0xFF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x7FE8FCu, 0x7FE904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE904u;
label_7fe904:
    // 0x7fe904: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7FE904u;
    {
        const bool branch_taken_0x7fe904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE904u;
        // 0x7fe908: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe904) {
            ctx->pc = 0x7FE914u;
            goto label_7fe914;
        }
    }
    ctx->pc = 0x7FE90Cu;
label_7fe90c:
    // 0x7fe90c: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x7FE90Cu;
    SET_GPR_U32(ctx, 31, 0x7FE914u);
    ctx->pc = 0x7FE910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE90Cu;
    // 0x7fe910: 0x8fa40ff0  lw          $a0, 0xFF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x7FE90Cu, 0x7FE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE914u;
label_7fe914:
    // 0x7fe914: 0x7bb01030  lq          $s0, 0x1030($sp)
    ctx->pc = 0x7fe914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x7fe918: 0x7bb11020  lq          $s1, 0x1020($sp)
    ctx->pc = 0x7fe918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x7fe91c: 0x7bb21010  lq          $s2, 0x1010($sp)
    ctx->pc = 0x7fe91cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x7fe920: 0xdfbf1000  ld          $ra, 0x1000($sp)
    ctx->pc = 0x7fe920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x7fe924: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE924u;
        // 0x7fe928: 0x27bd1040  addiu       $sp, $sp, 0x1040 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE92Cu;
    // 0x7fe92c: 0x0  nop
    ctx->pc = 0x7fe92cu;
    // NOP
}
