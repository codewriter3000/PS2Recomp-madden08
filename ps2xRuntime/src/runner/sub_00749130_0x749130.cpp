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

// Function: sub_00749130
// Address: 0x749130 - 0x749280
void sub_00749130_0x749130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749130_0x749130");
#endif

    switch (ctx->pc) {
        case 0x749158u: goto label_749158;
        case 0x749178u: goto label_749178;
        case 0x749198u: goto label_749198;
        case 0x7491bcu: goto label_7491bc;
        case 0x7491dcu: goto label_7491dc;
        case 0x749220u: goto label_749220;
        case 0x749240u: goto label_749240;
        case 0x74926cu: goto label_74926c;
        default: break;
    }

    ctx->pc = 0x749130u;

label_749130:
    // 0x749130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x749130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x749134: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x749134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x749138: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x749138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74913c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74913Cu;
    {
        const bool branch_taken_0x74913c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x749140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74913Cu;
        // 0x749140: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74913c) {
            ctx->pc = 0x749178u;
            goto label_749178;
        }
    }
    ctx->pc = 0x749144u;
    // 0x749144: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x749144u;
    {
        const bool branch_taken_0x749144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x749148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749144u;
        // 0x749148: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749144) {
            ctx->pc = 0x749168u;
            goto label_749168;
        }
    }
    ctx->pc = 0x74914Cu;
    // 0x74914c: 0x26109f00  addiu       $s0, $s0, -0x6100
    ctx->pc = 0x74914cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942464));
    // 0x749150: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x749150u;
    SET_GPR_U32(ctx, 31, 0x749158u);
    ctx->pc = 0x749154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749150u;
    // 0x749154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x749150u, 0x749158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749158u;
label_749158:
    // 0x749158: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x749158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x74915c: 0x2463b3a0  addiu       $v1, $v1, -0x4C60
    ctx->pc = 0x74915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947744));
    // 0x749160: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x749160u;
    {
        const bool branch_taken_0x749160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749160u;
        // 0x749164: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749160) {
            ctx->pc = 0x749178u;
            goto label_749178;
        }
    }
    ctx->pc = 0x749168u;
label_749168:
    // 0x749168: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x749168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x74916c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x74916cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x749170: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x749170u;
    SET_GPR_U32(ctx, 31, 0x749178u);
    ctx->pc = 0x749174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749170u;
    // 0x749174: 0x24849f00  addiu       $a0, $a0, -0x6100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x749170u, 0x749178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749178u;
label_749178:
    // 0x749178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x749178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74917c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74917cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749180: 0x3e00008  jr          $ra
    ctx->pc = 0x749180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749180u;
        // 0x749184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749188u;
    // 0x749188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74918c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749190: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x749190u;
    SET_GPR_U32(ctx, 31, 0x749198u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x749190u, 0x749198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749198u;
label_749198:
    // 0x749198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74919c: 0x3e00008  jr          $ra
    ctx->pc = 0x74919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7491A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74919Cu;
        // 0x7491a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7491A4u;
    // 0x7491a4: 0x0  nop
    ctx->pc = 0x7491a4u;
    // NOP
    // 0x7491a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7491a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7491ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7491acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7491b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7491b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7491b4: 0xc1d244c  jal         func_749130
    ctx->pc = 0x7491B4u;
    SET_GPR_U32(ctx, 31, 0x7491BCu);
    ctx->pc = 0x7491B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7491B4u;
    // 0x7491b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749130u;
    goto label_749130;
    ctx->pc = 0x7491BCu;
label_7491bc:
    // 0x7491bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7491bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7491c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7491C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7491C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7491C0u;
        // 0x7491c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7491C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7491C8u;
    // 0x7491c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7491c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7491cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7491ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7491d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7491d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7491d4: 0xc1d244c  jal         func_749130
    ctx->pc = 0x7491D4u;
    SET_GPR_U32(ctx, 31, 0x7491DCu);
    ctx->pc = 0x7491D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7491D4u;
    // 0x7491d8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749130u;
    goto label_749130;
    ctx->pc = 0x7491DCu;
label_7491dc:
    // 0x7491dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7491dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7491e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7491E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7491E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7491E0u;
        // 0x7491e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7491E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7491E8u;
    // 0x7491e8: 0x2782ce20  addiu       $v0, $gp, -0x31E0
    ctx->pc = 0x7491e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954528));
    // 0x7491ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7491ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7491ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7491F4u;
    // 0x7491f4: 0x0  nop
    ctx->pc = 0x7491f4u;
    // NOP
    // 0x7491f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7491F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7491F8u;
        // 0x7491fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7491F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749200u;
    // 0x749200: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x749200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x749204: 0x3e00008  jr          $ra
    ctx->pc = 0x749204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749204u;
        // 0x749208: 0x2442a598  addiu       $v0, $v0, -0x5A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74920Cu;
    // 0x74920c: 0x0  nop
    ctx->pc = 0x74920cu;
    // NOP
    // 0x749210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749218: 0xc1ebe2c  jal         func_7AF8B0
    ctx->pc = 0x749218u;
    SET_GPR_U32(ctx, 31, 0x749220u);
    ctx->pc = 0x74921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749218u;
    // 0x74921c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF8B0u, 0x749218u, 0x749220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749220u;
label_749220:
    // 0x749220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x749224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x749228: 0x3e00008  jr          $ra
    ctx->pc = 0x749228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749228u;
        // 0x74922c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749230u;
    // 0x749230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749238: 0xc1ebe3e  jal         func_7AF8F8
    ctx->pc = 0x749238u;
    SET_GPR_U32(ctx, 31, 0x749240u);
    ctx->pc = 0x7AF8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF8F8u, 0x749238u, 0x749240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749240u;
label_749240:
    // 0x749240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x749244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x749248: 0x3e00008  jr          $ra
    ctx->pc = 0x749248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749248u;
        // 0x74924c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749250u;
    // 0x749250: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x749250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749254: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749258: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x749258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74925c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749260: 0x24a5a588  addiu       $a1, $a1, -0x5A78
    ctx->pc = 0x749260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944136));
    // 0x749264: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x749264u;
    SET_GPR_U32(ctx, 31, 0x74926Cu);
    ctx->pc = 0x749268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749264u;
    // 0x749268: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x749264u, 0x74926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74926Cu;
label_74926c:
    // 0x74926c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74926cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749270: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x749270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x749274: 0x3e00008  jr          $ra
    ctx->pc = 0x749274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749274u;
        // 0x749278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74927Cu;
    // 0x74927c: 0x0  nop
    ctx->pc = 0x74927cu;
    // NOP
}
