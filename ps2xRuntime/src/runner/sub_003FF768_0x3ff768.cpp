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

// Function: sub_003FF768
// Address: 0x3ff768 - 0x3ff838
void sub_003FF768_0x3ff768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FF768_0x3ff768");
#endif

    switch (ctx->pc) {
        case 0x3ff79cu: goto label_3ff79c;
        case 0x3ff7b0u: goto label_3ff7b0;
        case 0x3ff7bcu: goto label_3ff7bc;
        case 0x3ff7d0u: goto label_3ff7d0;
        case 0x3ff7e0u: goto label_3ff7e0;
        default: break;
    }

    ctx->pc = 0x3ff768u;

    // 0x3ff768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ff768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ff76c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ff76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ff770: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3ff770u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff774: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ff774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ff778: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ff778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ff77c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3ff77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ff780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ff784: 0x26710314  addiu       $s1, $s3, 0x314
    ctx->pc = 0x3ff784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 788));
    // 0x3ff788: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ff788u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff78c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ff790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff794: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FF794u;
    SET_GPR_U32(ctx, 31, 0x3FF79Cu);
    ctx->pc = 0x3FF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF794u;
    // 0x3ff798: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FF794u, 0x3FF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF79Cu;
label_3ff79c:
    // 0x3ff79c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FF79Cu;
    {
        const bool branch_taken_0x3ff79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF79Cu;
        // 0x3ff7a0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff79c) {
            ctx->pc = 0x3FF7C4u;
            goto label_3ff7c4;
        }
    }
    ctx->pc = 0x3FF7A4u;
    // 0x3ff7a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ff7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff7a8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FF7A8u;
    SET_GPR_U32(ctx, 31, 0x3FF7B0u);
    ctx->pc = 0x3FF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF7A8u;
    // 0x3ff7ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FF7A8u, 0x3FF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF7B0u;
label_3ff7b0:
    // 0x3ff7b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ff7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff7b4: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3FF7B4u;
    SET_GPR_U32(ctx, 31, 0x3FF7BCu);
    ctx->pc = 0x3FF7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF7B4u;
    // 0x3ff7b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3FF7B4u, 0x3FF7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF7BCu;
label_3ff7bc:
    // 0x3ff7bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3FF7BCu;
    {
        const bool branch_taken_0x3ff7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF7BCu;
        // 0x3ff7c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff7bc) {
            ctx->pc = 0x3FF7E8u;
            goto label_3ff7e8;
        }
    }
    ctx->pc = 0x3FF7C4u;
label_3ff7c4:
    // 0x3ff7c4: 0x26640110  addiu       $a0, $s3, 0x110
    ctx->pc = 0x3ff7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
    // 0x3ff7c8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FF7C8u;
    SET_GPR_U32(ctx, 31, 0x3FF7D0u);
    ctx->pc = 0x3FF7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF7C8u;
    // 0x3ff7cc: 0x24a52a70  addiu       $a1, $a1, 0x2A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FF7C8u, 0x3FF7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF7D0u;
label_3ff7d0:
    // 0x3ff7d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x3ff7d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3ff7d4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x3ff7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x3ff7d8: 0xc0f7418  jal         func_3DD060
    ctx->pc = 0x3FF7D8u;
    SET_GPR_U32(ctx, 31, 0x3FF7E0u);
    ctx->pc = 0x3FF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF7D8u;
    // 0x3ff7dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD060u, 0x3FF7D8u, 0x3FF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF7E0u;
label_3ff7e0:
    // 0x3ff7e0: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x3ff7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3ff7e4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x3ff7e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
label_3ff7e8:
    // 0x3ff7e8: 0x42e02  srl         $a1, $a0, 24
    ctx->pc = 0x3ff7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x3ff7ec: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x3ff7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3ff7f0: 0x41a02  srl         $v1, $a0, 8
    ctx->pc = 0x3ff7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3ff7f4: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x3ff7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ff7f8: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x3ff7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x3ff7fc: 0xa2450003  sb          $a1, 0x3($s2)
    ctx->pc = 0x3ff7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x3ff800: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF800u;
    {
        const bool branch_taken_0x3ff800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF800u;
        // 0x3ff804: 0xa2440002  sb          $a0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff800) {
            ctx->pc = 0x3FF818u;
            goto label_3ff818;
        }
    }
    ctx->pc = 0x3FF808u;
    // 0x3ff808: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FF808u;
    {
        const bool branch_taken_0x3ff808 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF808u;
        // 0x3ff80c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff808) {
            ctx->pc = 0x3FF81Cu;
            goto label_3ff81c;
        }
    }
    ctx->pc = 0x3FF810u;
    // 0x3ff810: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3ff810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3ff814: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x3ff814u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
label_3ff818:
    // 0x3ff818: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ff818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ff81c:
    // 0x3ff81c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ff81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ff820: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ff820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff824: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ff824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff82c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF82Cu;
        // 0x3ff830: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF834u;
    // 0x3ff834: 0x0  nop
    ctx->pc = 0x3ff834u;
    // NOP
}
