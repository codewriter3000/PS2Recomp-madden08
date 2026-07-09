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

// Function: sub_006446F0
// Address: 0x6446f0 - 0x644800
void sub_006446F0_0x6446f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006446F0_0x6446f0");
#endif

    switch (ctx->pc) {
        case 0x644744u: goto label_644744;
        case 0x644754u: goto label_644754;
        case 0x644780u: goto label_644780;
        default: break;
    }

    ctx->pc = 0x6446f0u;

    // 0x6446f0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x6446f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x6446f4: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x6446f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x6446f8: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x6446f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x6446fc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6446fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644700: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x644700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x644704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x644704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644708: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x644708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x64470c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x64470cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644710: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x644710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x644714: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x644714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644718: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x644718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x64471c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64471cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644720: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x644720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x644724: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x644724u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x644728: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x644728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x64472c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64472cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644730: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x644730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x644734: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x644734u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644738: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x644738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x64473c: 0xc18e8b2  jal         func_63A2C8
    ctx->pc = 0x64473Cu;
    SET_GPR_U32(ctx, 31, 0x644744u);
    ctx->pc = 0x644740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64473Cu;
    // 0x644740: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A2C8u, 0x64473Cu, 0x644744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644744u;
label_644744:
    // 0x644744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x644744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644748: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x644748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64474c: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x64474Cu;
    SET_GPR_U32(ctx, 31, 0x644754u);
    ctx->pc = 0x644750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64474Cu;
    // 0x644750: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x64474Cu, 0x644754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644754u;
label_644754:
    // 0x644754: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x644754u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x644758: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x644758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64475c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64475cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644760: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x644760u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x644764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x644768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64476c: 0x295380a  movz        $a3, $s4, $s5
    ctx->pc = 0x64476cu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 20));
    // 0x644770: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x644770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644774: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x644774u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644778: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x644778u;
    SET_GPR_U32(ctx, 31, 0x644780u);
    ctx->pc = 0x64477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644778u;
    // 0x64477c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x644778u, 0x644780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644780u;
label_644780:
    // 0x644780: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x644780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644784: 0x54c00011  bnel        $a2, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x644784u;
    {
        const bool branch_taken_0x644784 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x644784) {
            ctx->pc = 0x644788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644784u;
            // 0x644788: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6447CCu;
            goto label_6447cc;
        }
    }
    ctx->pc = 0x64478Cu;
    // 0x64478c: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x64478cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x644790: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x644790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644794: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x644794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x644798: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x644798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64479c: 0x573821  addu        $a3, $v0, $s7
    ctx->pc = 0x64479cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x6447a0: 0x16a40006  bne         $s5, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6447A0u;
    {
        const bool branch_taken_0x6447a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        ctx->pc = 0x6447A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6447A0u;
        // 0x6447a4: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6447a0) {
            ctx->pc = 0x6447BCu;
            goto label_6447bc;
        }
    }
    ctx->pc = 0x6447A8u;
    // 0x6447a8: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x6447a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x6447ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6447acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6447b0: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x6447b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6447b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6447B4u;
    {
        const bool branch_taken_0x6447b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6447B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6447B4u;
        // 0x6447b8: 0x5e102a  slt         $v0, $v0, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6447b4) {
            ctx->pc = 0x6447C0u;
            goto label_6447c0;
        }
    }
    ctx->pc = 0x6447BCu;
label_6447bc:
    // 0x6447bc: 0xf6102a  slt         $v0, $a3, $s6
    ctx->pc = 0x6447bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_6447c0:
    // 0x6447c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6447C0u;
    {
        const bool branch_taken_0x6447c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6447c0) {
            ctx->pc = 0x6447C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6447C0u;
            // 0x6447c4: 0xa2640000  sb          $a0, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6447C8u;
            goto label_6447c8;
        }
    }
    ctx->pc = 0x6447C8u;
label_6447c8:
    // 0x6447c8: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x6447c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_6447cc:
    // 0x6447cc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6447ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6447d0: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x6447d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6447d4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x6447d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6447d8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x6447d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6447dc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x6447dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6447e0: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x6447e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6447e4: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x6447e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6447e8: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x6447e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6447ec: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x6447ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6447f0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6447f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6447f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6447F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6447F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6447F4u;
        // 0x6447f8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6447F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6447FCu;
    // 0x6447fc: 0x0  nop
    ctx->pc = 0x6447fcu;
    // NOP
}
