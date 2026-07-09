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

// Function: FUN_0054c7f8
// Address: 0x54c7f8 - 0x54ca28
void FUN_0054c7f8_0x54c7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c7f8_0x54c7f8");
#endif

    switch (ctx->pc) {
        case 0x54c848u: goto label_54c848;
        case 0x54c890u: goto label_54c890;
        case 0x54c8a4u: goto label_54c8a4;
        case 0x54c8b4u: goto label_54c8b4;
        case 0x54c8c0u: goto label_54c8c0;
        case 0x54c8f8u: goto label_54c8f8;
        case 0x54c900u: goto label_54c900;
        case 0x54c910u: goto label_54c910;
        case 0x54c920u: goto label_54c920;
        case 0x54c94cu: goto label_54c94c;
        case 0x54c960u: goto label_54c960;
        case 0x54c970u: goto label_54c970;
        case 0x54c980u: goto label_54c980;
        case 0x54c99cu: goto label_54c99c;
        case 0x54c9a8u: goto label_54c9a8;
        case 0x54c9ccu: goto label_54c9cc;
        case 0x54c9e4u: goto label_54c9e4;
        default: break;
    }

    ctx->pc = 0x54c7f8u;

    // 0x54c7f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54c7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54c7fc: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c800: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x54c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x54c804: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x54c804u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x54c808: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x54c808u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c80c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x54c80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x54c810: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x54c810u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x54c814: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x54c814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x54c818: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x54c818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x54c81c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x54c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54c820: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x54c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x54c824: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x54c824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x54c828: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x54c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x54c82c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x54c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x54c830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54c830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54c834: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x54c834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54c838: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x54C838u;
    {
        const bool branch_taken_0x54c838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C838u;
        // 0x54c83c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c838) {
            ctx->pc = 0x54C9F4u;
            goto label_54c9f4;
        }
    }
    ctx->pc = 0x54C840u;
    // 0x54c840: 0x24030e60  addiu       $v1, $zero, 0xE60
    ctx->pc = 0x54c840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54c844: 0x0  nop
    ctx->pc = 0x54c844u;
    // NOP
label_54c848:
    // 0x54c848: 0x8f848eec  lw          $a0, -0x7114($gp)
    ctx->pc = 0x54c848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c84c: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x54c84cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54c850: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x54c850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x54c854: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x54c854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54c858: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x54c858u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54c85c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x54c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x54c860: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x54c860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x54c864: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54c864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x54c868: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x54C868u;
    {
        const bool branch_taken_0x54c868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C868u;
        // 0x54c86c: 0x26700ac4  addiu       $s0, $s3, 0xAC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2756));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c868) {
            ctx->pc = 0x54C8C0u;
            goto label_54c8c0;
        }
    }
    ctx->pc = 0x54C870u;
    // 0x54c870: 0x26710ad0  addiu       $s1, $s3, 0xAD0
    ctx->pc = 0x54c870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2768));
    // 0x54c874: 0x26720cc0  addiu       $s2, $s3, 0xCC0
    ctx->pc = 0x54c874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 3264));
    // 0x54c878: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x54c878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c87c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54c87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54c880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c884: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x54c884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c888: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x54C888u;
    SET_GPR_U32(ctx, 31, 0x54C890u);
    ctx->pc = 0x54C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C888u;
    // 0x54c88c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x54C888u, 0x54C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C890u;
label_54c890:
    // 0x54c890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54c894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c898: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54c898u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54c89c: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x54C89Cu;
    SET_GPR_U32(ctx, 31, 0x54C8A4u);
    ctx->pc = 0x54C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C89Cu;
    // 0x54c8a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x54C89Cu, 0x54C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C8A4u;
label_54c8a4:
    // 0x54c8a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c8a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54c8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c8ac: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x54C8ACu;
    SET_GPR_U32(ctx, 31, 0x54C8B4u);
    ctx->pc = 0x54C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C8ACu;
    // 0x54c8b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x54C8ACu, 0x54C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C8B4u;
label_54c8b4:
    // 0x54c8b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x54c8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c8b8: 0xc160746  jal         func_581D18
    ctx->pc = 0x54C8B8u;
    SET_GPR_U32(ctx, 31, 0x54C8C0u);
    ctx->pc = 0x54C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C8B8u;
    // 0x54c8bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x54C8B8u, 0x54C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C8C0u;
label_54c8c0:
    // 0x54c8c0: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x54c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x54c8c4: 0x26630230  addiu       $v1, $s3, 0x230
    ctx->pc = 0x54c8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 560));
    // 0x54c8c8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x54c8c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x54c8cc: 0x267608e4  addiu       $s6, $s3, 0x8E4
    ctx->pc = 0x54c8ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    // 0x54c8d0: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x54c8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x54c8d4: 0x26750400  addiu       $s5, $s3, 0x400
    ctx->pc = 0x54c8d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x54c8d8: 0x2672040c  addiu       $s2, $s3, 0x40C
    ctx->pc = 0x54c8d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x54c8dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54c8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x54c8e0: 0x267e022c  addiu       $fp, $s3, 0x22C
    ctx->pc = 0x54c8e0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 556));
    // 0x54c8e4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x54C8E4u;
    {
        const bool branch_taken_0x54c8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C8E4u;
        // 0x54c8e8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c8e4) {
            ctx->pc = 0x54C930u;
            goto label_54c930;
        }
    }
    ctx->pc = 0x54C8ECu;
    // 0x54c8ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54c8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c8f0: 0x2691006c  addiu       $s1, $s4, 0x6C
    ctx->pc = 0x54c8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x54c8f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54c8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_54c8f8:
    // 0x54c8f8: 0xc12c88a  jal         func_4B2228
    ctx->pc = 0x54C8F8u;
    SET_GPR_U32(ctx, 31, 0x54C900u);
    ctx->pc = 0x54C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C8F8u;
    // 0x54c8fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2228u, 0x54C8F8u, 0x54C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C900u;
label_54c900:
    // 0x54c900: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54C900u;
    {
        const bool branch_taken_0x54c900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C900u;
        // 0x54c904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c900) {
            ctx->pc = 0x54C920u;
            goto label_54c920;
        }
    }
    ctx->pc = 0x54C908u;
    // 0x54c908: 0xc12c916  jal         func_4B2458
    ctx->pc = 0x54C908u;
    SET_GPR_U32(ctx, 31, 0x54C910u);
    ctx->pc = 0x54C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C908u;
    // 0x54c90c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2458u, 0x54C908u, 0x54C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C910u;
label_54c910:
    // 0x54c910: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x54c910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c914: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c918: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x54C918u;
    SET_GPR_U32(ctx, 31, 0x54C920u);
    ctx->pc = 0x54C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C918u;
    // 0x54c91c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x54C918u, 0x54C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C920u;
label_54c920:
    // 0x54c920: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54c920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54c924: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x54c924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54c928: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x54C928u;
    {
        const bool branch_taken_0x54c928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54c928) {
            ctx->pc = 0x54C92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C928u;
            // 0x54c92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c8f8;
        }
    }
    ctx->pc = 0x54C930u;
label_54c930:
    // 0x54c930: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x54c930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c934: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x54c934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c938: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x54c938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c93c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x54c93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c940: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54c940u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54c944: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x54C944u;
    SET_GPR_U32(ctx, 31, 0x54C94Cu);
    ctx->pc = 0x54C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C944u;
    // 0x54c948: 0x32f7ffff  andi        $s7, $s7, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x54C944u, 0x54C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C94Cu;
label_54c94c:
    // 0x54c94c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54c94cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54c950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54c950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c954: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54c954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c958: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x54C958u;
    SET_GPR_U32(ctx, 31, 0x54C960u);
    ctx->pc = 0x54C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C958u;
    // 0x54c95c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x54C958u, 0x54C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C960u;
label_54c960:
    // 0x54c960: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x54c960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c964: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54c964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c968: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x54C968u;
    SET_GPR_U32(ctx, 31, 0x54C970u);
    ctx->pc = 0x54C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C968u;
    // 0x54c96c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x54C968u, 0x54C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C970u;
label_54c970:
    // 0x54c970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54c970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c974: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54c974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c978: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x54C978u;
    SET_GPR_U32(ctx, 31, 0x54C980u);
    ctx->pc = 0x54C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C978u;
    // 0x54c97c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x54C978u, 0x54C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C980u;
label_54c980:
    // 0x54c980: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x54c980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54c984: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x54c984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c988: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54c988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c98c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54c98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c990: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x54c990u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x54c994: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x54C994u;
    SET_GPR_U32(ctx, 31, 0x54C99Cu);
    ctx->pc = 0x54C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C994u;
    // 0x54c998: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x54C994u, 0x54C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C99Cu;
label_54c99c:
    // 0x54c99c: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x54c99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x54c9a0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x54C9A0u;
    SET_GPR_U32(ctx, 31, 0x54C9A8u);
    ctx->pc = 0x54C9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C9A0u;
    // 0x54c9a4: 0xa2620228  sb          $v0, 0x228($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 552), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x54C9A0u, 0x54C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C9A8u;
label_54c9a8:
    // 0x54c9a8: 0x8e69000c  lw          $t1, 0xC($s3)
    ctx->pc = 0x54c9a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x54c9ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54c9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c9b0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x54c9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x54c9b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54c9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c9b8: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x54c9b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x54c9bc: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x54c9bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c9c0: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x54c9c0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x54c9c4: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x54C9C4u;
    SET_GPR_U32(ctx, 31, 0x54C9CCu);
    ctx->pc = 0x54C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C9C4u;
    // 0x54c9c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x54C9C4u, 0x54C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C9CCu;
label_54c9cc:
    // 0x54c9cc: 0x96660404  lhu         $a2, 0x404($s3)
    ctx->pc = 0x54c9ccu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x54c9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54c9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c9d4: 0xa2620229  sb          $v0, 0x229($s3)
    ctx->pc = 0x54c9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x54c9d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54c9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c9dc: 0xc160736  jal         func_581CD8
    ctx->pc = 0x54C9DCu;
    SET_GPR_U32(ctx, 31, 0x54C9E4u);
    ctx->pc = 0x54C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C9DCu;
    // 0x54c9e0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x54C9DCu, 0x54C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C9E4u;
label_54c9e4:
    // 0x54c9e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x54c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c9e8: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x54c9e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54c9ec: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x54C9ECu;
    {
        const bool branch_taken_0x54c9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C9ECu;
        // 0x54c9f0: 0x24030e60  addiu       $v1, $zero, 0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c9ec) {
            ctx->pc = 0x54C848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c848;
        }
    }
    ctx->pc = 0x54C9F4u;
label_54c9f4:
    // 0x54c9f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x54c9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54c9f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x54c9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54c9fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x54c9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54ca00: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x54ca00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54ca04: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x54ca04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ca08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x54ca08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ca0c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x54ca0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ca10: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x54ca10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ca14: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x54ca14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ca18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54ca18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ca1c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x54ca1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54ca20: 0x3e00008  jr          $ra
    ctx->pc = 0x54CA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CA20u;
        // 0x54ca24: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CA28u;
}
