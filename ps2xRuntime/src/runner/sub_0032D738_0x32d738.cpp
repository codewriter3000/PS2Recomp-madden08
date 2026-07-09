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

// Function: sub_0032D738
// Address: 0x32d738 - 0x32d7e0
void sub_0032D738_0x32d738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D738_0x32d738");
#endif

    switch (ctx->pc) {
        case 0x32d738u: goto label_32d738;
        case 0x32d73cu: goto label_32d73c;
        case 0x32d740u: goto label_32d740;
        case 0x32d744u: goto label_32d744;
        case 0x32d748u: goto label_32d748;
        case 0x32d74cu: goto label_32d74c;
        case 0x32d750u: goto label_32d750;
        case 0x32d754u: goto label_32d754;
        case 0x32d758u: goto label_32d758;
        case 0x32d75cu: goto label_32d75c;
        case 0x32d760u: goto label_32d760;
        case 0x32d764u: goto label_32d764;
        case 0x32d768u: goto label_32d768;
        case 0x32d76cu: goto label_32d76c;
        case 0x32d770u: goto label_32d770;
        case 0x32d774u: goto label_32d774;
        case 0x32d778u: goto label_32d778;
        case 0x32d77cu: goto label_32d77c;
        case 0x32d780u: goto label_32d780;
        case 0x32d784u: goto label_32d784;
        case 0x32d788u: goto label_32d788;
        case 0x32d78cu: goto label_32d78c;
        case 0x32d790u: goto label_32d790;
        case 0x32d794u: goto label_32d794;
        case 0x32d798u: goto label_32d798;
        case 0x32d79cu: goto label_32d79c;
        case 0x32d7a0u: goto label_32d7a0;
        case 0x32d7a4u: goto label_32d7a4;
        case 0x32d7a8u: goto label_32d7a8;
        case 0x32d7acu: goto label_32d7ac;
        case 0x32d7b0u: goto label_32d7b0;
        case 0x32d7b4u: goto label_32d7b4;
        case 0x32d7b8u: goto label_32d7b8;
        case 0x32d7bcu: goto label_32d7bc;
        case 0x32d7c0u: goto label_32d7c0;
        case 0x32d7c4u: goto label_32d7c4;
        case 0x32d7c8u: goto label_32d7c8;
        case 0x32d7ccu: goto label_32d7cc;
        case 0x32d7d0u: goto label_32d7d0;
        case 0x32d7d4u: goto label_32d7d4;
        case 0x32d7d8u: goto label_32d7d8;
        case 0x32d7dcu: goto label_32d7dc;
        default: break;
    }

    ctx->pc = 0x32d738u;

label_32d738:
    // 0x32d738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32d738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32d73c:
    // 0x32d73c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32d740:
    // 0x32d740: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32d744:
    // 0x32d744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32d748:
    // 0x32d748: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_32d74c:
    // 0x32d74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32d750:
    // 0x32d750: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x32d750u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_32d754:
    // 0x32d754: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x32d754u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_32d758:
    // 0x32d758: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32d758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_32d75c:
    // 0x32d75c: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x32d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_32d760:
    // 0x32d760: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32d760u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_32d764:
    // 0x32d764: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_32d768:
    if (ctx->pc == 0x32D768u) {
        ctx->pc = 0x32D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D764u;
        // 0x32d768: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D76Cu;
        goto label_32d76c;
    }
    ctx->pc = 0x32D764u;
    {
        const bool branch_taken_0x32d764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D764u;
        // 0x32d768: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d764) {
            ctx->pc = 0x32D7BCu;
            goto label_32d7bc;
        }
    }
    ctx->pc = 0x32D76Cu;
label_32d76c:
    // 0x32d76c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x32d76cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_32d770:
    // 0x32d770: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x32d770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_32d774:
    // 0x32d774: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x32d774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_32d778:
    // 0x32d778: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x32d778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_32d77c:
    // 0x32d77c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_32d780:
    if (ctx->pc == 0x32D780u) {
        ctx->pc = 0x32D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D77Cu;
        // 0x32d780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D784u;
        goto label_32d784;
    }
    ctx->pc = 0x32D77Cu;
    {
        const bool branch_taken_0x32d77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d77c) {
            ctx->pc = 0x32D780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D77Cu;
            // 0x32d780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D7C0u;
            goto label_32d7c0;
        }
    }
    ctx->pc = 0x32D784u;
label_32d784:
    // 0x32d784: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x32d784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_32d788:
    // 0x32d788: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_32d78c:
    if (ctx->pc == 0x32D78Cu) {
        ctx->pc = 0x32D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D788u;
        // 0x32d78c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D790u;
        goto label_32d790;
    }
    ctx->pc = 0x32D788u;
    {
        const bool branch_taken_0x32d788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D788u;
        // 0x32d78c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d788) {
            ctx->pc = 0x32D7A4u;
            goto label_32d7a4;
        }
    }
    ctx->pc = 0x32D790u;
label_32d790:
    // 0x32d790: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x32d790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_32d794:
    // 0x32d794: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32d794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32d798:
    // 0x32d798: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32d798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32d79c:
    // 0x32d79c: 0x60f809  jalr        $v1
label_32d7a0:
    if (ctx->pc == 0x32D7A0u) {
        ctx->pc = 0x32D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D79Cu;
        // 0x32d7a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D7A4u;
        goto label_32d7a4;
    }
    ctx->pc = 0x32D79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32D7A4u);
        ctx->pc = 0x32D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D79Cu;
        // 0x32d7a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D79Cu, 0x32D7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32D7A4u;
label_32d7a4:
    // 0x32d7a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_32d7a8:
    // 0x32d7a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32d7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32d7ac:
    // 0x32d7ac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_32d7b0:
    // 0x32d7b0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x32d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_32d7b4:
    // 0x32d7b4: 0xc1f5fd4  jal         func_7D7F50
label_32d7b8:
    if (ctx->pc == 0x32D7B8u) {
        ctx->pc = 0x32D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D7B4u;
        // 0x32d7b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D7BCu;
        goto label_32d7bc;
    }
    ctx->pc = 0x32D7B4u;
    SET_GPR_U32(ctx, 31, 0x32D7BCu);
    ctx->pc = 0x32D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D7B4u;
    // 0x32d7b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x32D7B4u, 0x32D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D7BCu;
label_32d7bc:
    // 0x32d7bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32d7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32d7c0:
    // 0x32d7c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32d7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32d7c4:
    // 0x32d7c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32d7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32d7c8:
    // 0x32d7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32d7cc:
    // 0x32d7cc: 0x3e00008  jr          $ra
label_32d7d0:
    if (ctx->pc == 0x32D7D0u) {
        ctx->pc = 0x32D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D7CCu;
        // 0x32d7d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32D7D4u;
        goto label_32d7d4;
    }
    ctx->pc = 0x32D7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D7CCu;
        // 0x32d7d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D7D4u;
label_32d7d4:
    // 0x32d7d4: 0x0  nop
    ctx->pc = 0x32d7d4u;
    // NOP
label_32d7d8:
    // 0x32d7d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32d7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32d7dc:
    // 0x32d7dc: 0x0  nop
    ctx->pc = 0x32d7dcu;
    // NOP
}
