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

// Function: FUN_0030b8c8
// Address: 0x30b8c8 - 0x30b9d0
void FUN_0030b8c8_0x30b8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030b8c8_0x30b8c8");
#endif

    switch (ctx->pc) {
        case 0x30b8c8u: goto label_30b8c8;
        case 0x30b8ccu: goto label_30b8cc;
        case 0x30b8d0u: goto label_30b8d0;
        case 0x30b8d4u: goto label_30b8d4;
        case 0x30b8d8u: goto label_30b8d8;
        case 0x30b8dcu: goto label_30b8dc;
        case 0x30b8e0u: goto label_30b8e0;
        case 0x30b8e4u: goto label_30b8e4;
        case 0x30b8e8u: goto label_30b8e8;
        case 0x30b8ecu: goto label_30b8ec;
        case 0x30b8f0u: goto label_30b8f0;
        case 0x30b8f4u: goto label_30b8f4;
        case 0x30b8f8u: goto label_30b8f8;
        case 0x30b8fcu: goto label_30b8fc;
        case 0x30b900u: goto label_30b900;
        case 0x30b904u: goto label_30b904;
        case 0x30b908u: goto label_30b908;
        case 0x30b90cu: goto label_30b90c;
        case 0x30b910u: goto label_30b910;
        case 0x30b914u: goto label_30b914;
        case 0x30b918u: goto label_30b918;
        case 0x30b91cu: goto label_30b91c;
        case 0x30b920u: goto label_30b920;
        case 0x30b924u: goto label_30b924;
        case 0x30b928u: goto label_30b928;
        case 0x30b92cu: goto label_30b92c;
        case 0x30b930u: goto label_30b930;
        case 0x30b934u: goto label_30b934;
        case 0x30b938u: goto label_30b938;
        case 0x30b93cu: goto label_30b93c;
        case 0x30b940u: goto label_30b940;
        case 0x30b944u: goto label_30b944;
        case 0x30b948u: goto label_30b948;
        case 0x30b94cu: goto label_30b94c;
        case 0x30b950u: goto label_30b950;
        case 0x30b954u: goto label_30b954;
        case 0x30b958u: goto label_30b958;
        case 0x30b95cu: goto label_30b95c;
        case 0x30b960u: goto label_30b960;
        case 0x30b964u: goto label_30b964;
        case 0x30b968u: goto label_30b968;
        case 0x30b96cu: goto label_30b96c;
        case 0x30b970u: goto label_30b970;
        case 0x30b974u: goto label_30b974;
        case 0x30b978u: goto label_30b978;
        case 0x30b97cu: goto label_30b97c;
        case 0x30b980u: goto label_30b980;
        case 0x30b984u: goto label_30b984;
        case 0x30b988u: goto label_30b988;
        case 0x30b98cu: goto label_30b98c;
        case 0x30b990u: goto label_30b990;
        case 0x30b994u: goto label_30b994;
        case 0x30b998u: goto label_30b998;
        case 0x30b99cu: goto label_30b99c;
        case 0x30b9a0u: goto label_30b9a0;
        case 0x30b9a4u: goto label_30b9a4;
        case 0x30b9a8u: goto label_30b9a8;
        case 0x30b9acu: goto label_30b9ac;
        case 0x30b9b0u: goto label_30b9b0;
        case 0x30b9b4u: goto label_30b9b4;
        case 0x30b9b8u: goto label_30b9b8;
        case 0x30b9bcu: goto label_30b9bc;
        case 0x30b9c0u: goto label_30b9c0;
        case 0x30b9c4u: goto label_30b9c4;
        case 0x30b9c8u: goto label_30b9c8;
        case 0x30b9ccu: goto label_30b9cc;
        default: break;
    }

    ctx->pc = 0x30b8c8u;

label_30b8c8:
    // 0x30b8c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b8cc:
    // 0x30b8cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b8d0:
    // 0x30b8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b8d4:
    // 0x30b8d4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30b8d8:
    if (ctx->pc == 0x30B8D8u) {
        ctx->pc = 0x30B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8D4u;
        // 0x30b8d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8DCu;
        goto label_30b8dc;
    }
    ctx->pc = 0x30B8D4u;
    {
        const bool branch_taken_0x30b8d4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8D4u;
        // 0x30b8d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8d4) {
            ctx->pc = 0x30B8E8u;
            goto label_30b8e8;
        }
    }
    ctx->pc = 0x30B8DCu;
label_30b8dc:
    // 0x30b8dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b8e0:
    // 0x30b8e0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30b8e4:
    if (ctx->pc == 0x30B8E4u) {
        ctx->pc = 0x30B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8E0u;
        // 0x30b8e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8E8u;
        goto label_30b8e8;
    }
    ctx->pc = 0x30B8E0u;
    {
        const bool branch_taken_0x30b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8E0u;
        // 0x30b8e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b8e0) {
            ctx->pc = 0x30B9BCu;
            goto label_30b9bc;
        }
    }
    ctx->pc = 0x30B8E8u;
label_30b8e8:
    // 0x30b8e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b8ec:
    // 0x30b8ec: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30b8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b8f0:
    // 0x30b8f0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30b8f4:
    // 0x30b8f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30b8f8:
    // 0x30b8f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30b8fc:
    // 0x30b8fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30b900:
    // 0x30b900: 0xc0c5bba  jal         func_316EE8
label_30b904:
    if (ctx->pc == 0x30B904u) {
        ctx->pc = 0x30B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B900u;
        // 0x30b904: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B908u;
        goto label_30b908;
    }
    ctx->pc = 0x30B900u;
    SET_GPR_U32(ctx, 31, 0x30B908u);
    ctx->pc = 0x30B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B900u;
    // 0x30b904: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30B900u, 0x30B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B908u;
label_30b908:
    // 0x30b908: 0xc20ca8a  jal         func_832A28
label_30b90c:
    if (ctx->pc == 0x30B90Cu) {
        ctx->pc = 0x30B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B908u;
        // 0x30b90c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B910u;
        goto label_30b910;
    }
    ctx->pc = 0x30B908u;
    SET_GPR_U32(ctx, 31, 0x30B910u);
    ctx->pc = 0x30B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B908u;
    // 0x30b90c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832A28u, 0x30B908u, 0x30B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B910u;
label_30b910:
    // 0x30b910: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30b910u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30b914:
    // 0x30b914: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30b914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30b918:
    // 0x30b918: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30b91c:
    if (ctx->pc == 0x30B91Cu) {
        ctx->pc = 0x30B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B918u;
        // 0x30b91c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B920u;
        goto label_30b920;
    }
    ctx->pc = 0x30B918u;
    {
        const bool branch_taken_0x30b918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B918u;
        // 0x30b91c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b918) {
            ctx->pc = 0x30B988u;
            goto label_30b988;
        }
    }
    ctx->pc = 0x30B920u;
label_30b920:
    // 0x30b920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b924:
    // 0x30b924: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30b924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30b928:
    // 0x30b928: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30b928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30b92c:
    // 0x30b92c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30b930:
    // 0x30b930: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30b930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30b934:
    // 0x30b934: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30b934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30b938:
    // 0x30b938: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30b938u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30b93c:
    // 0x30b93c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30b940:
    // 0x30b940: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30b940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30b944:
    // 0x30b944: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30b948:
    // 0x30b948: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30b948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30b94c:
    // 0x30b94c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30b950:
    if (ctx->pc == 0x30B950u) {
        ctx->pc = 0x30B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B94Cu;
        // 0x30b950: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B954u;
        goto label_30b954;
    }
    ctx->pc = 0x30B94Cu;
    {
        const bool branch_taken_0x30b94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b94c) {
            ctx->pc = 0x30B950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B94Cu;
            // 0x30b950: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B968u;
            goto label_30b968;
        }
    }
    ctx->pc = 0x30B954u;
label_30b954:
    // 0x30b954: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30b954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30b958:
    // 0x30b958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30b958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30b95c:
    // 0x30b95c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30b960:
    // 0x30b960: 0x10000006  b           . + 4 + (0x6 << 2)
label_30b964:
    if (ctx->pc == 0x30B964u) {
        ctx->pc = 0x30B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B960u;
        // 0x30b964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B968u;
        goto label_30b968;
    }
    ctx->pc = 0x30B960u;
    {
        const bool branch_taken_0x30b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B960u;
        // 0x30b964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b960) {
            ctx->pc = 0x30B97Cu;
            goto label_30b97c;
        }
    }
    ctx->pc = 0x30B968u;
label_30b968:
    // 0x30b968: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30b968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30b96c:
    // 0x30b96c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30b970:
    // 0x30b970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30b970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30b974:
    // 0x30b974: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30b974u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30b978:
    // 0x30b978: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30b978u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30b97c:
    // 0x30b97c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b97cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b980:
    // 0x30b980: 0x1000000e  b           . + 4 + (0xE << 2)
label_30b984:
    if (ctx->pc == 0x30B984u) {
        ctx->pc = 0x30B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B980u;
        // 0x30b984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B988u;
        goto label_30b988;
    }
    ctx->pc = 0x30B980u;
    {
        const bool branch_taken_0x30b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B980u;
        // 0x30b984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b980) {
            ctx->pc = 0x30B9BCu;
            goto label_30b9bc;
        }
    }
    ctx->pc = 0x30B988u;
label_30b988:
    // 0x30b988: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b98c:
    // 0x30b98c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30b990:
    // 0x30b990: 0x40f809  jalr        $v0
label_30b994:
    if (ctx->pc == 0x30B994u) {
        ctx->pc = 0x30B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B990u;
        // 0x30b994: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B998u;
        goto label_30b998;
    }
    ctx->pc = 0x30B990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B998u);
        ctx->pc = 0x30B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B990u;
        // 0x30b994: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B990u, 0x30B998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B998u;
label_30b998:
    // 0x30b998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b99c:
    // 0x30b99c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30b9a0:
    // 0x30b9a0: 0xc0ca318  jal         func_328C60
label_30b9a4:
    if (ctx->pc == 0x30B9A4u) {
        ctx->pc = 0x30B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9A0u;
        // 0x30b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9A8u;
        goto label_30b9a8;
    }
    ctx->pc = 0x30B9A0u;
    SET_GPR_U32(ctx, 31, 0x30B9A8u);
    ctx->pc = 0x30B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B9A0u;
    // 0x30b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B9A0u, 0x30B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B9A8u;
label_30b9a8:
    // 0x30b9a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b9ac:
    // 0x30b9ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b9acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b9b0:
    // 0x30b9b0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30b9b4:
    // 0x30b9b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30b9b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b9b8:
    // 0x30b9b8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30b9bc:
    // 0x30b9bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30b9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30b9c0:
    // 0x30b9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30b9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30b9c4:
    // 0x30b9c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30b9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30b9c8:
    // 0x30b9c8: 0x3e00008  jr          $ra
label_30b9cc:
    if (ctx->pc == 0x30B9CCu) {
        ctx->pc = 0x30B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9C8u;
        // 0x30b9cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B9D0u;
        goto label_fallthrough_0x30b9c8;
    }
    ctx->pc = 0x30B9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B9C8u;
        // 0x30b9cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30b9c8:
    ctx->pc = 0x30B9D0u;
}
