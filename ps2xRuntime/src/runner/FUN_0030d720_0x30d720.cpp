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

// Function: FUN_0030d720
// Address: 0x30d720 - 0x30d7e4
void FUN_0030d720_0x30d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030d720_0x30d720");
#endif

    switch (ctx->pc) {
        case 0x30d720u: goto label_30d720;
        case 0x30d724u: goto label_30d724;
        case 0x30d728u: goto label_30d728;
        case 0x30d72cu: goto label_30d72c;
        case 0x30d730u: goto label_30d730;
        case 0x30d734u: goto label_30d734;
        case 0x30d738u: goto label_30d738;
        case 0x30d73cu: goto label_30d73c;
        case 0x30d740u: goto label_30d740;
        case 0x30d744u: goto label_30d744;
        case 0x30d748u: goto label_30d748;
        case 0x30d74cu: goto label_30d74c;
        case 0x30d750u: goto label_30d750;
        case 0x30d754u: goto label_30d754;
        case 0x30d758u: goto label_30d758;
        case 0x30d75cu: goto label_30d75c;
        case 0x30d760u: goto label_30d760;
        case 0x30d764u: goto label_30d764;
        case 0x30d768u: goto label_30d768;
        case 0x30d76cu: goto label_30d76c;
        case 0x30d770u: goto label_30d770;
        case 0x30d774u: goto label_30d774;
        case 0x30d778u: goto label_30d778;
        case 0x30d77cu: goto label_30d77c;
        case 0x30d780u: goto label_30d780;
        case 0x30d784u: goto label_30d784;
        case 0x30d788u: goto label_30d788;
        case 0x30d78cu: goto label_30d78c;
        case 0x30d790u: goto label_30d790;
        case 0x30d794u: goto label_30d794;
        case 0x30d798u: goto label_30d798;
        case 0x30d79cu: goto label_30d79c;
        case 0x30d7a0u: goto label_30d7a0;
        case 0x30d7a4u: goto label_30d7a4;
        case 0x30d7a8u: goto label_30d7a8;
        case 0x30d7acu: goto label_30d7ac;
        case 0x30d7b0u: goto label_30d7b0;
        case 0x30d7b4u: goto label_30d7b4;
        case 0x30d7b8u: goto label_30d7b8;
        case 0x30d7bcu: goto label_30d7bc;
        case 0x30d7c0u: goto label_30d7c0;
        case 0x30d7c4u: goto label_30d7c4;
        case 0x30d7c8u: goto label_30d7c8;
        case 0x30d7ccu: goto label_30d7cc;
        case 0x30d7d0u: goto label_30d7d0;
        case 0x30d7d4u: goto label_30d7d4;
        case 0x30d7d8u: goto label_30d7d8;
        case 0x30d7dcu: goto label_30d7dc;
        case 0x30d7e0u: goto label_30d7e0;
        default: break;
    }

    ctx->pc = 0x30d720u;

label_30d720:
    // 0x30d720: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30d720u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30d724:
    // 0x30d724: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30d724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30d728:
    // 0x30d728: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30d728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30d72c:
    // 0x30d72c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30d72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30d730:
    // 0x30d730: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30d734:
    if (ctx->pc == 0x30D734u) {
        ctx->pc = 0x30D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D730u;
        // 0x30d734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D738u;
        goto label_30d738;
    }
    ctx->pc = 0x30D730u;
    {
        const bool branch_taken_0x30d730 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D730u;
        // 0x30d734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d730) {
            ctx->pc = 0x30D7A0u;
            goto label_30d7a0;
        }
    }
    ctx->pc = 0x30D738u;
label_30d738:
    // 0x30d738: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30d738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d73c:
    // 0x30d73c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30d740:
    // 0x30d740: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30d740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30d744:
    // 0x30d744: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d748:
    // 0x30d748: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30d748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d74c:
    // 0x30d74c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d750:
    // 0x30d750: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30d750u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30d754:
    // 0x30d754: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30d754u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30d758:
    // 0x30d758: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30d758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30d75c:
    // 0x30d75c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30d760:
    // 0x30d760: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d764:
    // 0x30d764: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d768:
    if (ctx->pc == 0x30D768u) {
        ctx->pc = 0x30D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D764u;
        // 0x30d768: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D76Cu;
        goto label_30d76c;
    }
    ctx->pc = 0x30D764u;
    {
        const bool branch_taken_0x30d764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d764) {
            ctx->pc = 0x30D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D764u;
            // 0x30d768: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D780u;
            goto label_30d780;
        }
    }
    ctx->pc = 0x30D76Cu;
label_30d76c:
    // 0x30d76c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d770:
    // 0x30d770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d774:
    // 0x30d774: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d778:
    // 0x30d778: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d77c:
    if (ctx->pc == 0x30D77Cu) {
        ctx->pc = 0x30D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D778u;
        // 0x30d77c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D780u;
        goto label_30d780;
    }
    ctx->pc = 0x30D778u;
    {
        const bool branch_taken_0x30d778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D778u;
        // 0x30d77c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d778) {
            ctx->pc = 0x30D794u;
            goto label_30d794;
        }
    }
    ctx->pc = 0x30D780u;
label_30d780:
    // 0x30d780: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d784:
    // 0x30d784: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d788:
    // 0x30d788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d78c:
    // 0x30d78c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30d790:
    // 0x30d790: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30d790u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30d794:
    // 0x30d794: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30d794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30d798:
    // 0x30d798: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d79c:
    if (ctx->pc == 0x30D79Cu) {
        ctx->pc = 0x30D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D798u;
        // 0x30d79c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7A0u;
        goto label_30d7a0;
    }
    ctx->pc = 0x30D798u;
    {
        const bool branch_taken_0x30d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D798u;
        // 0x30d79c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d798) {
            ctx->pc = 0x30D7D4u;
            goto label_30d7d4;
        }
    }
    ctx->pc = 0x30D7A0u;
label_30d7a0:
    // 0x30d7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d7a4:
    // 0x30d7a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d7a8:
    // 0x30d7a8: 0x40f809  jalr        $v0
label_30d7ac:
    if (ctx->pc == 0x30D7ACu) {
        ctx->pc = 0x30D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7A8u;
        // 0x30d7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7B0u;
        goto label_30d7b0;
    }
    ctx->pc = 0x30D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D7B0u);
        ctx->pc = 0x30D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7A8u;
        // 0x30d7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D7A8u, 0x30D7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D7B0u;
label_30d7b0:
    // 0x30d7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d7b4:
    // 0x30d7b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d7b8:
    // 0x30d7b8: 0xc0ca318  jal         func_328C60
label_30d7bc:
    if (ctx->pc == 0x30D7BCu) {
        ctx->pc = 0x30D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7B8u;
        // 0x30d7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7C0u;
        goto label_30d7c0;
    }
    ctx->pc = 0x30D7B8u;
    SET_GPR_U32(ctx, 31, 0x30D7C0u);
    ctx->pc = 0x30D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D7B8u;
    // 0x30d7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D7B8u, 0x30D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D7C0u;
label_30d7c0:
    // 0x30d7c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d7c4:
    // 0x30d7c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30d7c8:
    // 0x30d7c8: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30d7cc:
    // 0x30d7cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d7ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d7d0:
    // 0x30d7d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d7d4:
    // 0x30d7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30d7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d7d8:
    // 0x30d7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d7dc:
    // 0x30d7dc: 0x3e00008  jr          $ra
label_30d7e0:
    if (ctx->pc == 0x30D7E0u) {
        ctx->pc = 0x30D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7DCu;
        // 0x30d7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D7E4u;
        goto label_fallthrough_0x30d7dc;
    }
    ctx->pc = 0x30D7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7DCu;
        // 0x30d7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30d7dc:
    ctx->pc = 0x30D7E4u;
}
