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

// Function: sub_00749280
// Address: 0x749280 - 0x7494b8
void sub_00749280_0x749280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749280_0x749280");
#endif

    switch (ctx->pc) {
        case 0x7492a8u: goto label_7492a8;
        case 0x7492c8u: goto label_7492c8;
        case 0x7492e8u: goto label_7492e8;
        case 0x74930cu: goto label_74930c;
        case 0x74932cu: goto label_74932c;
        case 0x749370u: goto label_749370;
        case 0x749484u: goto label_749484;
        case 0x74949cu: goto label_74949c;
        case 0x7494acu: goto label_7494ac;
        default: break;
    }

    ctx->pc = 0x749280u;

label_749280:
    // 0x749280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x749280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x749284: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x749284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x749288: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x749288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74928c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74928Cu;
    {
        const bool branch_taken_0x74928c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x749290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74928Cu;
        // 0x749290: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74928c) {
            ctx->pc = 0x7492C8u;
            goto label_7492c8;
        }
    }
    ctx->pc = 0x749294u;
    // 0x749294: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x749294u;
    {
        const bool branch_taken_0x749294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x749298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749294u;
        // 0x749298: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749294) {
            ctx->pc = 0x7492B8u;
            goto label_7492b8;
        }
    }
    ctx->pc = 0x74929Cu;
    // 0x74929c: 0x26109f10  addiu       $s0, $s0, -0x60F0
    ctx->pc = 0x74929cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942480));
    // 0x7492a0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x7492A0u;
    SET_GPR_U32(ctx, 31, 0x7492A8u);
    ctx->pc = 0x7492A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7492A0u;
    // 0x7492a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x7492A0u, 0x7492A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7492A8u;
label_7492a8:
    // 0x7492a8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7492a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7492ac: 0x2463b408  addiu       $v1, $v1, -0x4BF8
    ctx->pc = 0x7492acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947848));
    // 0x7492b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7492B0u;
    {
        const bool branch_taken_0x7492b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7492B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7492B0u;
        // 0x7492b4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7492b0) {
            ctx->pc = 0x7492C8u;
            goto label_7492c8;
        }
    }
    ctx->pc = 0x7492B8u;
label_7492b8:
    // 0x7492b8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7492b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7492bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7492bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7492c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x7492C0u;
    SET_GPR_U32(ctx, 31, 0x7492C8u);
    ctx->pc = 0x7492C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7492C0u;
    // 0x7492c4: 0x24849f10  addiu       $a0, $a0, -0x60F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x7492C0u, 0x7492C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7492C8u;
label_7492c8:
    // 0x7492c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7492c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7492cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7492ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7492d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7492D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7492D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7492D0u;
        // 0x7492d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7492D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7492D8u;
    // 0x7492d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7492d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7492dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7492dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7492e0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x7492E0u;
    SET_GPR_U32(ctx, 31, 0x7492E8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x7492E0u, 0x7492E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7492E8u;
label_7492e8:
    // 0x7492e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7492e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7492ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7492ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7492F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7492ECu;
        // 0x7492f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7492ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7492F4u;
    // 0x7492f4: 0x0  nop
    ctx->pc = 0x7492f4u;
    // NOP
    // 0x7492f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7492f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7492fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7492fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x749300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749304: 0xc1d24a0  jal         func_749280
    ctx->pc = 0x749304u;
    SET_GPR_U32(ctx, 31, 0x74930Cu);
    ctx->pc = 0x749308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749304u;
    // 0x749308: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749280u;
    goto label_749280;
    ctx->pc = 0x74930Cu;
label_74930c:
    // 0x74930c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74930cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749310: 0x3e00008  jr          $ra
    ctx->pc = 0x749310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749310u;
        // 0x749314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749318u;
    // 0x749318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74931c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749324: 0xc1d24a0  jal         func_749280
    ctx->pc = 0x749324u;
    SET_GPR_U32(ctx, 31, 0x74932Cu);
    ctx->pc = 0x749328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749324u;
    // 0x749328: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749280u;
    goto label_749280;
    ctx->pc = 0x74932Cu;
label_74932c:
    // 0x74932c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74932cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749330: 0x3e00008  jr          $ra
    ctx->pc = 0x749330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749330u;
        // 0x749334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749338u;
    // 0x749338: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x749338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74933c: 0x95030006  lhu         $v1, 0x6($t0)
    ctx->pc = 0x74933cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x749340: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x749340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x749344: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x749344u;
    {
        const bool branch_taken_0x749344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749344u;
        // 0x749348: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x749344) {
            ctx->pc = 0x7493DCu;
            goto label_7493dc;
        }
    }
    ctx->pc = 0x74934Cu;
    // 0x74934c: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x74934Cu;
    {
        const bool branch_taken_0x74934c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74934c) {
            ctx->pc = 0x749350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74934Cu;
            // 0x749350: 0x8d020014  lw          $v0, 0x14($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7493E4u;
            goto label_7493e4;
        }
    }
    ctx->pc = 0x749354u;
    // 0x749354: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x749354u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x749358: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x749358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x74935c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x74935cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x749360: 0x1860001e  blez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x749360u;
    {
        const bool branch_taken_0x749360 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x749364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749360u;
        // 0x749364: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749360) {
            ctx->pc = 0x7493DCu;
            goto label_7493dc;
        }
    }
    ctx->pc = 0x749368u;
    // 0x749368: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x749368u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74936c: 0x0  nop
    ctx->pc = 0x74936cu;
    // NOP
label_749370:
    // 0x749370: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x749370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x749374: 0x1421821  addu        $v1, $t2, $v0
    ctx->pc = 0x749374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x749378: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x749378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x74937c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x74937Cu;
    {
        const bool branch_taken_0x74937c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74937Cu;
        // 0x749380: 0x1023821  addu        $a3, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74937c) {
            ctx->pc = 0x7493C4u;
            goto label_7493c4;
        }
    }
    ctx->pc = 0x749384u;
    // 0x749384: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x749384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x749388: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x749388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x74938c: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x74938cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x749390: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x749390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x749394: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x749394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x749398: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x749398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x74939c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x74939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x7493a0: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x7493a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x7493a4: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x7493a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x7493a8: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x7493a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7493ac: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x7493acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x7493b0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7493b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7493b4: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x7493b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x7493b8: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x7493b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x7493bc: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x7493bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x7493c0: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x7493c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
label_7493c4:
    // 0x7493c4: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x7493c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x7493c8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7493c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7493cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7493ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7493d0: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x7493d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7493d4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7493D4u;
    {
        const bool branch_taken_0x7493d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7493D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7493D4u;
        // 0x7493d8: 0x254a000c  addiu       $t2, $t2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7493d4) {
            ctx->pc = 0x749370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_749370;
        }
    }
    ctx->pc = 0x7493DCu;
label_7493dc:
    // 0x7493dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7493DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7493DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7493E4u;
label_7493e4:
    // 0x7493e4: 0x1023821  addu        $a3, $t0, $v0
    ctx->pc = 0x7493e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7493e8: 0xad070014  sw          $a3, 0x14($t0)
    ctx->pc = 0x7493e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 7));
    // 0x7493ec: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7493ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7493f0: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x7493f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7493f4: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x7493f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7493f8: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x7493f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7493fc: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x7493fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x749400: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x749400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x749404: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x749404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x749408: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x749408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x74940c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x74940cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x749410: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x749410u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x749414: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x749414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x749418: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x749418u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x74941c: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x74941cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x749420: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x749420u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x749424: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x749424u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x749428: 0x3e00008  jr          $ra
    ctx->pc = 0x749428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749430u;
    // 0x749430: 0x3e00008  jr          $ra
    ctx->pc = 0x749430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749438u;
    // 0x749438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74943c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x74943cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749444: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x749444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749448: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x749448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74944c: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x74944cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x749450: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x749450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x749454: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x749454u;
    {
        const bool branch_taken_0x749454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749454u;
        // 0x749458: 0x3129ffff  andi        $t1, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x749454) {
            ctx->pc = 0x7494A4u;
            goto label_7494a4;
        }
    }
    ctx->pc = 0x74945Cu;
    // 0x74945c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x74945cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x749460: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x749460u;
    {
        const bool branch_taken_0x749460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749460u;
        // 0x749464: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749460) {
            ctx->pc = 0x74948Cu;
            goto label_74948c;
        }
    }
    ctx->pc = 0x749468u;
    // 0x749468: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x749468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x74946c: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x74946cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x749470: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x749470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x749474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x749478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x74947c: 0xc1d6ee6  jal         func_75BB98
    ctx->pc = 0x74947Cu;
    SET_GPR_U32(ctx, 31, 0x749484u);
    ctx->pc = 0x749480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74947Cu;
    // 0x749480: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB98u, 0x74947Cu, 0x749484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749484u;
label_749484:
    // 0x749484: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x749484u;
    {
        const bool branch_taken_0x749484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749484u;
        // 0x749488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749484) {
            ctx->pc = 0x7494B0u;
            goto label_7494b0;
        }
    }
    ctx->pc = 0x74948Cu;
label_74948c:
    // 0x74948c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x74948cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x749490: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x749490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749494: 0xc1d6ee6  jal         func_75BB98
    ctx->pc = 0x749494u;
    SET_GPR_U32(ctx, 31, 0x74949Cu);
    ctx->pc = 0x749498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749494u;
    // 0x749498: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB98u, 0x749494u, 0x74949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74949Cu;
label_74949c:
    // 0x74949c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x74949Cu;
    {
        const bool branch_taken_0x74949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7494A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74949Cu;
        // 0x7494a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74949c) {
            ctx->pc = 0x7494B0u;
            goto label_7494b0;
        }
    }
    ctx->pc = 0x7494A4u;
label_7494a4:
    // 0x7494a4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7494A4u;
    SET_GPR_U32(ctx, 31, 0x7494ACu);
    ctx->pc = 0x7494A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7494A4u;
    // 0x7494a8: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7494A4u, 0x7494ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7494ACu;
label_7494ac:
    // 0x7494ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7494acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7494b0:
    // 0x7494b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7494B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7494B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7494B0u;
        // 0x7494b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7494B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7494B8u;
}
