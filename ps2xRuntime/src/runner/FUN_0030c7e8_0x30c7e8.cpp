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

// Function: FUN_0030c7e8
// Address: 0x30c7e8 - 0x30c914
void FUN_0030c7e8_0x30c7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c7e8_0x30c7e8");
#endif

    switch (ctx->pc) {
        case 0x30c7e8u: goto label_30c7e8;
        case 0x30c7ecu: goto label_30c7ec;
        case 0x30c7f0u: goto label_30c7f0;
        case 0x30c7f4u: goto label_30c7f4;
        case 0x30c7f8u: goto label_30c7f8;
        case 0x30c7fcu: goto label_30c7fc;
        case 0x30c800u: goto label_30c800;
        case 0x30c804u: goto label_30c804;
        case 0x30c808u: goto label_30c808;
        case 0x30c80cu: goto label_30c80c;
        case 0x30c810u: goto label_30c810;
        case 0x30c814u: goto label_30c814;
        case 0x30c818u: goto label_30c818;
        case 0x30c81cu: goto label_30c81c;
        case 0x30c820u: goto label_30c820;
        case 0x30c824u: goto label_30c824;
        case 0x30c828u: goto label_30c828;
        case 0x30c82cu: goto label_30c82c;
        case 0x30c830u: goto label_30c830;
        case 0x30c834u: goto label_30c834;
        case 0x30c838u: goto label_30c838;
        case 0x30c83cu: goto label_30c83c;
        case 0x30c840u: goto label_30c840;
        case 0x30c844u: goto label_30c844;
        case 0x30c848u: goto label_30c848;
        case 0x30c84cu: goto label_30c84c;
        case 0x30c850u: goto label_30c850;
        case 0x30c854u: goto label_30c854;
        case 0x30c858u: goto label_30c858;
        case 0x30c85cu: goto label_30c85c;
        case 0x30c860u: goto label_30c860;
        case 0x30c864u: goto label_30c864;
        case 0x30c868u: goto label_30c868;
        case 0x30c86cu: goto label_30c86c;
        case 0x30c870u: goto label_30c870;
        case 0x30c874u: goto label_30c874;
        case 0x30c878u: goto label_30c878;
        case 0x30c87cu: goto label_30c87c;
        case 0x30c880u: goto label_30c880;
        case 0x30c884u: goto label_30c884;
        case 0x30c888u: goto label_30c888;
        case 0x30c88cu: goto label_30c88c;
        case 0x30c890u: goto label_30c890;
        case 0x30c894u: goto label_30c894;
        case 0x30c898u: goto label_30c898;
        case 0x30c89cu: goto label_30c89c;
        case 0x30c8a0u: goto label_30c8a0;
        case 0x30c8a4u: goto label_30c8a4;
        case 0x30c8a8u: goto label_30c8a8;
        case 0x30c8acu: goto label_30c8ac;
        case 0x30c8b0u: goto label_30c8b0;
        case 0x30c8b4u: goto label_30c8b4;
        case 0x30c8b8u: goto label_30c8b8;
        case 0x30c8bcu: goto label_30c8bc;
        case 0x30c8c0u: goto label_30c8c0;
        case 0x30c8c4u: goto label_30c8c4;
        case 0x30c8c8u: goto label_30c8c8;
        case 0x30c8ccu: goto label_30c8cc;
        case 0x30c8d0u: goto label_30c8d0;
        case 0x30c8d4u: goto label_30c8d4;
        case 0x30c8d8u: goto label_30c8d8;
        case 0x30c8dcu: goto label_30c8dc;
        case 0x30c8e0u: goto label_30c8e0;
        case 0x30c8e4u: goto label_30c8e4;
        case 0x30c8e8u: goto label_30c8e8;
        case 0x30c8ecu: goto label_30c8ec;
        case 0x30c8f0u: goto label_30c8f0;
        case 0x30c8f4u: goto label_30c8f4;
        case 0x30c8f8u: goto label_30c8f8;
        case 0x30c8fcu: goto label_30c8fc;
        case 0x30c900u: goto label_30c900;
        case 0x30c904u: goto label_30c904;
        case 0x30c908u: goto label_30c908;
        case 0x30c90cu: goto label_30c90c;
        case 0x30c910u: goto label_30c910;
        default: break;
    }

    ctx->pc = 0x30c7e8u;

label_30c7e8:
    // 0x30c7e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c7ec:
    // 0x30c7ec: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30c7ecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30c7f0:
    // 0x30c7f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c7f4:
    // 0x30c7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c7f8:
    // 0x30c7f8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30c7fc:
    if (ctx->pc == 0x30C7FCu) {
        ctx->pc = 0x30C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7F8u;
        // 0x30c7fc: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C800u;
        goto label_30c800;
    }
    ctx->pc = 0x30C7F8u;
    {
        const bool branch_taken_0x30c7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C7F8u;
        // 0x30c7fc: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c7f8) {
            ctx->pc = 0x30C80Cu;
            goto label_30c80c;
        }
    }
    ctx->pc = 0x30C800u;
label_30c800:
    // 0x30c800: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c804:
    // 0x30c804: 0x1000003e  b           . + 4 + (0x3E << 2)
label_30c808:
    if (ctx->pc == 0x30C808u) {
        ctx->pc = 0x30C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C804u;
        // 0x30c808: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C80Cu;
        goto label_30c80c;
    }
    ctx->pc = 0x30C804u;
    {
        const bool branch_taken_0x30c804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C804u;
        // 0x30c808: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c804) {
            ctx->pc = 0x30C900u;
            goto label_30c900;
        }
    }
    ctx->pc = 0x30C80Cu;
label_30c80c:
    // 0x30c80c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c810:
    // 0x30c810: 0x8c453148  lw          $a1, 0x3148($v0)
    ctx->pc = 0x30c810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c814:
    // 0x30c814: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c818:
    // 0x30c818: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c81c:
    // 0x30c81c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x30c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_30c820:
    // 0x30c820: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x30c820u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_30c824:
    // 0x30c824: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c828:
    // 0x30c828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c82c:
    // 0x30c82c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30c82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_30c830:
    // 0x30c830: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x30c830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_30c834:
    // 0x30c834: 0xc0c5bba  jal         func_316EE8
label_30c838:
    if (ctx->pc == 0x30C838u) {
        ctx->pc = 0x30C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C834u;
        // 0x30c838: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C83Cu;
        goto label_30c83c;
    }
    ctx->pc = 0x30C834u;
    SET_GPR_U32(ctx, 31, 0x30C83Cu);
    ctx->pc = 0x30C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C834u;
    // 0x30c838: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C834u, 0x30C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C83Cu;
label_30c83c:
    // 0x30c83c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30c83cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30c840:
    // 0x30c840: 0xc0c5bba  jal         func_316EE8
label_30c844:
    if (ctx->pc == 0x30C844u) {
        ctx->pc = 0x30C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C840u;
        // 0x30c844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C848u;
        goto label_30c848;
    }
    ctx->pc = 0x30C840u;
    SET_GPR_U32(ctx, 31, 0x30C848u);
    ctx->pc = 0x30C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C840u;
    // 0x30c844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C840u, 0x30C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C848u;
label_30c848:
    // 0x30c848: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x30c848u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_30c84c:
    // 0x30c84c: 0xc1e1fba  jal         func_787EE8
label_30c850:
    if (ctx->pc == 0x30C850u) {
        ctx->pc = 0x30C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C84Cu;
        // 0x30c850: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C854u;
        goto label_30c854;
    }
    ctx->pc = 0x30C84Cu;
    SET_GPR_U32(ctx, 31, 0x30C854u);
    ctx->pc = 0x30C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C84Cu;
    // 0x30c850: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x30C84Cu, 0x30C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C854u;
label_30c854:
    // 0x30c854: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c854u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c858:
    // 0x30c858: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c858u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c85c:
    // 0x30c85c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c860:
    if (ctx->pc == 0x30C860u) {
        ctx->pc = 0x30C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C85Cu;
        // 0x30c860: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C864u;
        goto label_30c864;
    }
    ctx->pc = 0x30C85Cu;
    {
        const bool branch_taken_0x30c85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C85Cu;
        // 0x30c860: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c85c) {
            ctx->pc = 0x30C8CCu;
            goto label_30c8cc;
        }
    }
    ctx->pc = 0x30C864u;
label_30c864:
    // 0x30c864: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c868:
    // 0x30c868: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c86c:
    // 0x30c86c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c870:
    // 0x30c870: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c874:
    // 0x30c874: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c878:
    // 0x30c878: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c87c:
    // 0x30c87c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c880:
    // 0x30c880: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c884:
    // 0x30c884: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c888:
    // 0x30c888: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c88c:
    // 0x30c88c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c890:
    // 0x30c890: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c894:
    if (ctx->pc == 0x30C894u) {
        ctx->pc = 0x30C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C890u;
        // 0x30c894: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C898u;
        goto label_30c898;
    }
    ctx->pc = 0x30C890u;
    {
        const bool branch_taken_0x30c890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c890) {
            ctx->pc = 0x30C894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C890u;
            // 0x30c894: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C8ACu;
            goto label_30c8ac;
        }
    }
    ctx->pc = 0x30C898u;
label_30c898:
    // 0x30c898: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c89c:
    // 0x30c89c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c8a0:
    // 0x30c8a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c8a4:
    // 0x30c8a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c8a8:
    if (ctx->pc == 0x30C8A8u) {
        ctx->pc = 0x30C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8A4u;
        // 0x30c8a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8ACu;
        goto label_30c8ac;
    }
    ctx->pc = 0x30C8A4u;
    {
        const bool branch_taken_0x30c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8A4u;
        // 0x30c8a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c8a4) {
            ctx->pc = 0x30C8C0u;
            goto label_30c8c0;
        }
    }
    ctx->pc = 0x30C8ACu;
label_30c8ac:
    // 0x30c8ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c8b0:
    // 0x30c8b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c8b4:
    // 0x30c8b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c8b8:
    // 0x30c8b8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c8bc:
    // 0x30c8bc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c8c0:
    // 0x30c8c0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c8c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c8c4:
    // 0x30c8c4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c8c8:
    if (ctx->pc == 0x30C8C8u) {
        ctx->pc = 0x30C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8C4u;
        // 0x30c8c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8CCu;
        goto label_30c8cc;
    }
    ctx->pc = 0x30C8C4u;
    {
        const bool branch_taken_0x30c8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8C4u;
        // 0x30c8c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c8c4) {
            ctx->pc = 0x30C900u;
            goto label_30c900;
        }
    }
    ctx->pc = 0x30C8CCu;
label_30c8cc:
    // 0x30c8cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c8d0:
    // 0x30c8d0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c8d4:
    // 0x30c8d4: 0x40f809  jalr        $v0
label_30c8d8:
    if (ctx->pc == 0x30C8D8u) {
        ctx->pc = 0x30C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8D4u;
        // 0x30c8d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8DCu;
        goto label_30c8dc;
    }
    ctx->pc = 0x30C8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C8DCu);
        ctx->pc = 0x30C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8D4u;
        // 0x30c8d8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C8D4u, 0x30C8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C8DCu;
label_30c8dc:
    // 0x30c8dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c8e0:
    // 0x30c8e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c8e4:
    // 0x30c8e4: 0xc0ca318  jal         func_328C60
label_30c8e8:
    if (ctx->pc == 0x30C8E8u) {
        ctx->pc = 0x30C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8E4u;
        // 0x30c8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C8ECu;
        goto label_30c8ec;
    }
    ctx->pc = 0x30C8E4u;
    SET_GPR_U32(ctx, 31, 0x30C8ECu);
    ctx->pc = 0x30C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C8E4u;
    // 0x30c8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C8E4u, 0x30C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C8ECu;
label_30c8ec:
    // 0x30c8ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c8f0:
    // 0x30c8f0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c8f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c8f4:
    // 0x30c8f4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c8f8:
    // 0x30c8f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c8fc:
    // 0x30c8fc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c900:
    // 0x30c900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c904:
    // 0x30c904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c908:
    // 0x30c908: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c90c:
    // 0x30c90c: 0x3e00008  jr          $ra
label_30c910:
    if (ctx->pc == 0x30C910u) {
        ctx->pc = 0x30C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C90Cu;
        // 0x30c910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C914u;
        goto label_fallthrough_0x30c90c;
    }
    ctx->pc = 0x30C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C90Cu;
        // 0x30c910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c90c:
    ctx->pc = 0x30C914u;
}
