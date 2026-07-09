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

// Function: FUN_0030c6e0
// Address: 0x30c6e0 - 0x30c7e8
void FUN_0030c6e0_0x30c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c6e0_0x30c6e0");
#endif

    switch (ctx->pc) {
        case 0x30c6e0u: goto label_30c6e0;
        case 0x30c6e4u: goto label_30c6e4;
        case 0x30c6e8u: goto label_30c6e8;
        case 0x30c6ecu: goto label_30c6ec;
        case 0x30c6f0u: goto label_30c6f0;
        case 0x30c6f4u: goto label_30c6f4;
        case 0x30c6f8u: goto label_30c6f8;
        case 0x30c6fcu: goto label_30c6fc;
        case 0x30c700u: goto label_30c700;
        case 0x30c704u: goto label_30c704;
        case 0x30c708u: goto label_30c708;
        case 0x30c70cu: goto label_30c70c;
        case 0x30c710u: goto label_30c710;
        case 0x30c714u: goto label_30c714;
        case 0x30c718u: goto label_30c718;
        case 0x30c71cu: goto label_30c71c;
        case 0x30c720u: goto label_30c720;
        case 0x30c724u: goto label_30c724;
        case 0x30c728u: goto label_30c728;
        case 0x30c72cu: goto label_30c72c;
        case 0x30c730u: goto label_30c730;
        case 0x30c734u: goto label_30c734;
        case 0x30c738u: goto label_30c738;
        case 0x30c73cu: goto label_30c73c;
        case 0x30c740u: goto label_30c740;
        case 0x30c744u: goto label_30c744;
        case 0x30c748u: goto label_30c748;
        case 0x30c74cu: goto label_30c74c;
        case 0x30c750u: goto label_30c750;
        case 0x30c754u: goto label_30c754;
        case 0x30c758u: goto label_30c758;
        case 0x30c75cu: goto label_30c75c;
        case 0x30c760u: goto label_30c760;
        case 0x30c764u: goto label_30c764;
        case 0x30c768u: goto label_30c768;
        case 0x30c76cu: goto label_30c76c;
        case 0x30c770u: goto label_30c770;
        case 0x30c774u: goto label_30c774;
        case 0x30c778u: goto label_30c778;
        case 0x30c77cu: goto label_30c77c;
        case 0x30c780u: goto label_30c780;
        case 0x30c784u: goto label_30c784;
        case 0x30c788u: goto label_30c788;
        case 0x30c78cu: goto label_30c78c;
        case 0x30c790u: goto label_30c790;
        case 0x30c794u: goto label_30c794;
        case 0x30c798u: goto label_30c798;
        case 0x30c79cu: goto label_30c79c;
        case 0x30c7a0u: goto label_30c7a0;
        case 0x30c7a4u: goto label_30c7a4;
        case 0x30c7a8u: goto label_30c7a8;
        case 0x30c7acu: goto label_30c7ac;
        case 0x30c7b0u: goto label_30c7b0;
        case 0x30c7b4u: goto label_30c7b4;
        case 0x30c7b8u: goto label_30c7b8;
        case 0x30c7bcu: goto label_30c7bc;
        case 0x30c7c0u: goto label_30c7c0;
        case 0x30c7c4u: goto label_30c7c4;
        case 0x30c7c8u: goto label_30c7c8;
        case 0x30c7ccu: goto label_30c7cc;
        case 0x30c7d0u: goto label_30c7d0;
        case 0x30c7d4u: goto label_30c7d4;
        case 0x30c7d8u: goto label_30c7d8;
        case 0x30c7dcu: goto label_30c7dc;
        case 0x30c7e0u: goto label_30c7e0;
        case 0x30c7e4u: goto label_30c7e4;
        default: break;
    }

    ctx->pc = 0x30c6e0u;

label_30c6e0:
    // 0x30c6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c6e4:
    // 0x30c6e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c6e8:
    // 0x30c6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c6ec:
    // 0x30c6ec: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c6f0:
    if (ctx->pc == 0x30C6F0u) {
        ctx->pc = 0x30C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6ECu;
        // 0x30c6f0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6F4u;
        goto label_30c6f4;
    }
    ctx->pc = 0x30C6ECu;
    {
        const bool branch_taken_0x30c6ec = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6ECu;
        // 0x30c6f0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c6ec) {
            ctx->pc = 0x30C700u;
            goto label_30c700;
        }
    }
    ctx->pc = 0x30C6F4u;
label_30c6f4:
    // 0x30c6f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c6f8:
    // 0x30c6f8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c6fc:
    if (ctx->pc == 0x30C6FCu) {
        ctx->pc = 0x30C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6F8u;
        // 0x30c6fc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C700u;
        goto label_30c700;
    }
    ctx->pc = 0x30C6F8u;
    {
        const bool branch_taken_0x30c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6F8u;
        // 0x30c6fc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c6f8) {
            ctx->pc = 0x30C7D4u;
            goto label_30c7d4;
        }
    }
    ctx->pc = 0x30C700u;
label_30c700:
    // 0x30c700: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c704:
    // 0x30c704: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c708:
    // 0x30c708: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c70c:
    // 0x30c70c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c710:
    // 0x30c710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c714:
    // 0x30c714: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c718:
    // 0x30c718: 0xc0c5bba  jal         func_316EE8
label_30c71c:
    if (ctx->pc == 0x30C71Cu) {
        ctx->pc = 0x30C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C718u;
        // 0x30c71c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C720u;
        goto label_30c720;
    }
    ctx->pc = 0x30C718u;
    SET_GPR_U32(ctx, 31, 0x30C720u);
    ctx->pc = 0x30C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C718u;
    // 0x30c71c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C718u, 0x30C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C720u;
label_30c720:
    // 0x30c720: 0xc20cd26  jal         func_833498
label_30c724:
    if (ctx->pc == 0x30C724u) {
        ctx->pc = 0x30C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C720u;
        // 0x30c724: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C728u;
        goto label_30c728;
    }
    ctx->pc = 0x30C720u;
    SET_GPR_U32(ctx, 31, 0x30C728u);
    ctx->pc = 0x30C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C720u;
    // 0x30c724: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x833498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x833498u, 0x30C720u, 0x30C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C728u;
label_30c728:
    // 0x30c728: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c728u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c72c:
    // 0x30c72c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c72cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c730:
    // 0x30c730: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c734:
    if (ctx->pc == 0x30C734u) {
        ctx->pc = 0x30C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C730u;
        // 0x30c734: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C738u;
        goto label_30c738;
    }
    ctx->pc = 0x30C730u;
    {
        const bool branch_taken_0x30c730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C730u;
        // 0x30c734: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c730) {
            ctx->pc = 0x30C7A0u;
            goto label_30c7a0;
        }
    }
    ctx->pc = 0x30C738u;
label_30c738:
    // 0x30c738: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c73c:
    // 0x30c73c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c740:
    // 0x30c740: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c744:
    // 0x30c744: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c748:
    // 0x30c748: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c74c:
    // 0x30c74c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c750:
    // 0x30c750: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c750u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c754:
    // 0x30c754: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c758:
    // 0x30c758: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c75c:
    // 0x30c75c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c760:
    // 0x30c760: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c764:
    // 0x30c764: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c768:
    if (ctx->pc == 0x30C768u) {
        ctx->pc = 0x30C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C764u;
        // 0x30c768: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C76Cu;
        goto label_30c76c;
    }
    ctx->pc = 0x30C764u;
    {
        const bool branch_taken_0x30c764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c764) {
            ctx->pc = 0x30C768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C764u;
            // 0x30c768: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C780u;
            goto label_30c780;
        }
    }
    ctx->pc = 0x30C76Cu;
label_30c76c:
    // 0x30c76c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c770:
    // 0x30c770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c774:
    // 0x30c774: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c778:
    // 0x30c778: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c77c:
    if (ctx->pc == 0x30C77Cu) {
        ctx->pc = 0x30C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C778u;
        // 0x30c77c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C780u;
        goto label_30c780;
    }
    ctx->pc = 0x30C778u;
    {
        const bool branch_taken_0x30c778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C778u;
        // 0x30c77c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c778) {
            ctx->pc = 0x30C794u;
            goto label_30c794;
        }
    }
    ctx->pc = 0x30C780u;
label_30c780:
    // 0x30c780: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c784:
    // 0x30c784: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c788:
    // 0x30c788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c78c:
    // 0x30c78c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c790:
    // 0x30c790: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c790u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c794:
    // 0x30c794: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c794u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c798:
    // 0x30c798: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c79c:
    if (ctx->pc == 0x30C79Cu) {
        ctx->pc = 0x30C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C798u;
        // 0x30c79c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7A0u;
        goto label_30c7a0;
    }
    ctx->pc = 0x30C798u;
    {
        const bool branch_taken_0x30c798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C798u;
        // 0x30c79c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c798) {
            ctx->pc = 0x30C7D4u;
            goto label_30c7d4;
        }
    }
    ctx->pc = 0x30C7A0u;
label_30c7a0:
    // 0x30c7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c7a4:
    // 0x30c7a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c7a8:
    // 0x30c7a8: 0x40f809  jalr        $v0
label_30c7ac:
    if (ctx->pc == 0x30C7ACu) {
        ctx->pc = 0x30C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7A8u;
        // 0x30c7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7B0u;
        goto label_30c7b0;
    }
    ctx->pc = 0x30C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C7B0u);
        ctx->pc = 0x30C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7A8u;
        // 0x30c7ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C7A8u, 0x30C7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C7B0u;
label_30c7b0:
    // 0x30c7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c7b4:
    // 0x30c7b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c7b8:
    // 0x30c7b8: 0xc0ca318  jal         func_328C60
label_30c7bc:
    if (ctx->pc == 0x30C7BCu) {
        ctx->pc = 0x30C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7B8u;
        // 0x30c7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7C0u;
        goto label_30c7c0;
    }
    ctx->pc = 0x30C7B8u;
    SET_GPR_U32(ctx, 31, 0x30C7C0u);
    ctx->pc = 0x30C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C7B8u;
    // 0x30c7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C7B8u, 0x30C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C7C0u;
label_30c7c0:
    // 0x30c7c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c7c4:
    // 0x30c7c4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c7c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c7c8:
    // 0x30c7c8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c7cc:
    // 0x30c7cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c7ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c7d0:
    // 0x30c7d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c7d4:
    // 0x30c7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c7d8:
    // 0x30c7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c7dc:
    // 0x30c7dc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c7e0:
    // 0x30c7e0: 0x3e00008  jr          $ra
label_30c7e4:
    if (ctx->pc == 0x30C7E4u) {
        ctx->pc = 0x30C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7E0u;
        // 0x30c7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C7E8u;
        goto label_fallthrough_0x30c7e0;
    }
    ctx->pc = 0x30C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7E0u;
        // 0x30c7e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c7e0:
    ctx->pc = 0x30C7E8u;
}
