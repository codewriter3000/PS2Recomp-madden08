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

// Function: FUN_006d2fb0
// Address: 0x6d2fb0 - 0x6d3380
void FUN_006d2fb0_0x6d2fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2fb0_0x6d2fb0");
#endif

    switch (ctx->pc) {
        case 0x6d2ff8u: goto label_6d2ff8;
        case 0x6d3030u: goto label_6d3030;
        default: break;
    }

    ctx->pc = 0x6d2fb0u;

    // 0x6d2fb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6d2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6d2fb4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6d2fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6d2fb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d2fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2fbc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6d2fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6d2fc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d2fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2fc4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6d2fc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2fc8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6d2fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6d2fcc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d2fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d2fd0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6d2fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6d2fd4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6d2fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6d2fd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d2fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2fdc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6d2fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6d2fe0: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6d2fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6d2fe4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6d2fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6d2fe8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6d2fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6d2fec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d2fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d2ff0: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D2FF0u;
    SET_GPR_U32(ctx, 31, 0x6D2FF8u);
    ctx->pc = 0x6D2FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2FF0u;
    // 0x6d2ff4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D2FF0u, 0x6D2FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2FF8u;
label_6d2ff8:
    // 0x6d2ff8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d2ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2ffc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6d2ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d3000: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6d3000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6d3004: 0x8c43434c  lw          $v1, 0x434C($v0)
    ctx->pc = 0x6d3004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x6d3008: 0x5464005d  bnel        $v1, $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6D3008u;
    {
        const bool branch_taken_0x6d3008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6d3008) {
            ctx->pc = 0x6D300Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D3008u;
            // 0x6d300c: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D3180u;
            goto label_6d3180;
        }
    }
    ctx->pc = 0x6D3010u;
    // 0x6d3010: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6d3010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d3014: 0x2783c020  addiu       $v1, $gp, -0x3FE0
    ctx->pc = 0x6d3014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d3018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d3018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d301c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d301cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3020: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6d3020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d3024: 0x24a59b88  addiu       $a1, $a1, -0x6478
    ctx->pc = 0x6d3024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941576));
    // 0x6d3028: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x6D3028u;
    SET_GPR_U32(ctx, 31, 0x6D3030u);
    ctx->pc = 0x6D302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3028u;
    // 0x6d302c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x6D3028u, 0x6D3030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3030u;
label_6d3030:
    // 0x6d3030: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x6D3030u;
    {
        const bool branch_taken_0x6d3030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3030u;
        // 0x6d3034: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3030) {
            ctx->pc = 0x6D317Cu;
            goto label_6d317c;
        }
    }
    ctx->pc = 0x6D3038u;
    // 0x6d3038: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6d3038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6d303c: 0x8c434338  lw          $v1, 0x4338($v0)
    ctx->pc = 0x6d303cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x6d3040: 0x1603001d  bne         $s0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6D3040u;
    {
        const bool branch_taken_0x6d3040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3040u;
        // 0x6d3044: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3040) {
            ctx->pc = 0x6D30B8u;
            goto label_6d30b8;
        }
    }
    ctx->pc = 0x6D3048u;
    // 0x6d3048: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6d3048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d304c: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6d304cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6d3050: 0xaee50028  sw          $a1, 0x28($s7)
    ctx->pc = 0x6d3050u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 5));
    // 0x6d3054: 0xaee40048  sw          $a0, 0x48($s7)
    ctx->pc = 0x6d3054u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 72), GPR_U32(ctx, 4));
    // 0x6d3058: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x6d3058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6d305c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d305cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d3060: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6d3060u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6d3064: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d3064u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d3068: 0x34c6cada  ori         $a2, $a2, 0xCADA
    ctx->pc = 0x6d3068u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)51930);
    // 0x6d306c: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6d306cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6d3070: 0x34c6616e  ori         $a2, $a2, 0x616E
    ctx->pc = 0x6d3070u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24942);
    // 0x6d3074: 0x26e90028  addiu       $t1, $s7, 0x28
    ctx->pc = 0x6d3074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
    // 0x6d3078: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d3078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d307c: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x6d307cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x6d3080: 0x24429cb0  addiu       $v0, $v0, -0x6350
    ctx->pc = 0x6d3080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941872));
    // 0x6d3084: 0xaee20040  sw          $v0, 0x40($s7)
    ctx->pc = 0x6d3084u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 2));
    // 0x6d3088: 0x26e80050  addiu       $t0, $s7, 0x50
    ctx->pc = 0x6d3088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
    // 0x6d308c: 0xaee50050  sw          $a1, 0x50($s7)
    ctx->pc = 0x6d308cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 80), GPR_U32(ctx, 5));
    // 0x6d3090: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d3090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d3094: 0xaee00038  sw          $zero, 0x38($s7)
    ctx->pc = 0x6d3094u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 56), GPR_U32(ctx, 0));
    // 0x6d3098: 0x24429cc0  addiu       $v0, $v0, -0x6340
    ctx->pc = 0x6d3098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941888));
    // 0x6d309c: 0xaee40070  sw          $a0, 0x70($s7)
    ctx->pc = 0x6d309cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 112), GPR_U32(ctx, 4));
    // 0x6d30a0: 0x26e70078  addiu       $a3, $s7, 0x78
    ctx->pc = 0x6d30a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 120));
    // 0x6d30a4: 0xfd060008  sd          $a2, 0x8($t0)
    ctx->pc = 0x6d30a4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 6));
    // 0x6d30a8: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d30a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d30ac: 0xaee50078  sw          $a1, 0x78($s7)
    ctx->pc = 0x6d30acu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 120), GPR_U32(ctx, 5));
    // 0x6d30b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6D30B0u;
    {
        const bool branch_taken_0x6d30b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D30B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D30B0u;
        // 0x6d30b4: 0x24639cd0  addiu       $v1, $v1, -0x6330 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d30b0) {
            ctx->pc = 0x6D3124u;
            goto label_6d3124;
        }
    }
    ctx->pc = 0x6D30B8u;
label_6d30b8:
    // 0x6d30b8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6d30b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d30bc: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6d30bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6d30c0: 0xaee50028  sw          $a1, 0x28($s7)
    ctx->pc = 0x6d30c0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 5));
    // 0x6d30c4: 0xaee40048  sw          $a0, 0x48($s7)
    ctx->pc = 0x6d30c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 72), GPR_U32(ctx, 4));
    // 0x6d30c8: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x6d30c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6d30cc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d30ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d30d0: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6d30d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6d30d4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d30d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d30d8: 0x34c6cada  ori         $a2, $a2, 0xCADA
    ctx->pc = 0x6d30d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)51930);
    // 0x6d30dc: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6d30dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6d30e0: 0x34c6616e  ori         $a2, $a2, 0x616E
    ctx->pc = 0x6d30e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24942);
    // 0x6d30e4: 0x26e90028  addiu       $t1, $s7, 0x28
    ctx->pc = 0x6d30e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
    // 0x6d30e8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d30ec: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x6d30ecu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x6d30f0: 0x24429ce0  addiu       $v0, $v0, -0x6320
    ctx->pc = 0x6d30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941920));
    // 0x6d30f4: 0xaee20040  sw          $v0, 0x40($s7)
    ctx->pc = 0x6d30f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 2));
    // 0x6d30f8: 0x26e80050  addiu       $t0, $s7, 0x50
    ctx->pc = 0x6d30f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
    // 0x6d30fc: 0xaee50050  sw          $a1, 0x50($s7)
    ctx->pc = 0x6d30fcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 80), GPR_U32(ctx, 5));
    // 0x6d3100: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d3100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d3104: 0xaee00038  sw          $zero, 0x38($s7)
    ctx->pc = 0x6d3104u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 56), GPR_U32(ctx, 0));
    // 0x6d3108: 0x24429cf0  addiu       $v0, $v0, -0x6310
    ctx->pc = 0x6d3108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941936));
    // 0x6d310c: 0xaee40070  sw          $a0, 0x70($s7)
    ctx->pc = 0x6d310cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 112), GPR_U32(ctx, 4));
    // 0x6d3110: 0x26e70078  addiu       $a3, $s7, 0x78
    ctx->pc = 0x6d3110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 120));
    // 0x6d3114: 0xfd060008  sd          $a2, 0x8($t0)
    ctx->pc = 0x6d3114u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 6));
    // 0x6d3118: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d3118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d311c: 0xaee50078  sw          $a1, 0x78($s7)
    ctx->pc = 0x6d311cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 120), GPR_U32(ctx, 5));
    // 0x6d3120: 0x24639d00  addiu       $v1, $v1, -0x6300
    ctx->pc = 0x6d3120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941952));
label_6d3124:
    // 0x6d3124: 0xaee20068  sw          $v0, 0x68($s7)
    ctx->pc = 0x6d3124u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 104), GPR_U32(ctx, 2));
    // 0x6d3128: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x6d3128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d312c: 0xaee40098  sw          $a0, 0x98($s7)
    ctx->pc = 0x6d312cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 152), GPR_U32(ctx, 4));
    // 0x6d3130: 0xaee00060  sw          $zero, 0x60($s7)
    ctx->pc = 0x6d3130u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 96), GPR_U32(ctx, 0));
    // 0x6d3134: 0xfce60008  sd          $a2, 0x8($a3)
    ctx->pc = 0x6d3134u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 6));
    // 0x6d3138: 0xaee30090  sw          $v1, 0x90($s7)
    ctx->pc = 0x6d3138u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 144), GPR_U32(ctx, 3));
    // 0x6d313c: 0xaee00088  sw          $zero, 0x88($s7)
    ctx->pc = 0x6d313cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 136), GPR_U32(ctx, 0));
    // 0x6d3140: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6d3140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6d3144: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6d3144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d3148: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x6d3148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x6d314c: 0x26e400a0  addiu       $a0, $s7, 0xA0
    ctx->pc = 0x6d314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 160));
    // 0x6d3150: 0xaee200c0  sw          $v0, 0xC0($s7)
    ctx->pc = 0x6d3150u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 192), GPR_U32(ctx, 2));
    // 0x6d3154: 0xaee300a0  sw          $v1, 0xA0($s7)
    ctx->pc = 0x6d3154u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 160), GPR_U32(ctx, 3));
    // 0x6d3158: 0xac890008  sw          $t1, 0x8($a0)
    ctx->pc = 0x6d3158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 9));
    // 0x6d315c: 0xaee40018  sw          $a0, 0x18($s7)
    ctx->pc = 0x6d315cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 4));
    // 0x6d3160: 0xaee800b8  sw          $t0, 0xB8($s7)
    ctx->pc = 0x6d3160u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 184), GPR_U32(ctx, 8));
    // 0x6d3164: 0xaee20020  sw          $v0, 0x20($s7)
    ctx->pc = 0x6d3164u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 32), GPR_U32(ctx, 2));
    // 0x6d3168: 0xaee50008  sw          $a1, 0x8($s7)
    ctx->pc = 0x6d3168u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 5));
    // 0x6d316c: 0xaee30010  sw          $v1, 0x10($s7)
    ctx->pc = 0x6d316cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 3));
    // 0x6d3170: 0xaee300b0  sw          $v1, 0xB0($s7)
    ctx->pc = 0x6d3170u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 176), GPR_U32(ctx, 3));
    // 0x6d3174: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x6D3174u;
    {
        const bool branch_taken_0x6d3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3174u;
        // 0x6d3178: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3174) {
            ctx->pc = 0x6D3354u;
            goto label_6d3354;
        }
    }
    ctx->pc = 0x6D317Cu;
label_6d317c:
    // 0x6d317c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6d317cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_6d3180:
    // 0x6d3180: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x6d3180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d3184: 0x34840006  ori         $a0, $a0, 0x6
    ctx->pc = 0x6d3184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    // 0x6d3188: 0xaee70028  sw          $a3, 0x28($s7)
    ctx->pc = 0x6d3188u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 7));
    // 0x6d318c: 0xaee40048  sw          $a0, 0x48($s7)
    ctx->pc = 0x6d318cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 72), GPR_U32(ctx, 4));
    // 0x6d3190: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x6d3190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6d3194: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d3194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d3198: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6d3198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6d319c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d319cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d31a0: 0x34c6cada  ori         $a2, $a2, 0xCADA
    ctx->pc = 0x6d31a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)51930);
    // 0x6d31a4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6d31a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6d31a8: 0x34c6616e  ori         $a2, $a2, 0x616E
    ctx->pc = 0x6d31a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24942);
    // 0x6d31ac: 0x26f60028  addiu       $s6, $s7, 0x28
    ctx->pc = 0x6d31acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
    // 0x6d31b0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d31b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d31b4: 0xfec60008  sd          $a2, 0x8($s6)
    ctx->pc = 0x6d31b4u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 8), GPR_U64(ctx, 6));
    // 0x6d31b8: 0x24429d10  addiu       $v0, $v0, -0x62F0
    ctx->pc = 0x6d31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941968));
    // 0x6d31bc: 0xaee20040  sw          $v0, 0x40($s7)
    ctx->pc = 0x6d31bcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 2));
    // 0x6d31c0: 0x26f50050  addiu       $s5, $s7, 0x50
    ctx->pc = 0x6d31c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
    // 0x6d31c4: 0xaee00038  sw          $zero, 0x38($s7)
    ctx->pc = 0x6d31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 56), GPR_U32(ctx, 0));
    // 0x6d31c8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d31cc: 0xaee40070  sw          $a0, 0x70($s7)
    ctx->pc = 0x6d31ccu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 112), GPR_U32(ctx, 4));
    // 0x6d31d0: 0x24429d20  addiu       $v0, $v0, -0x62E0
    ctx->pc = 0x6d31d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941984));
    // 0x6d31d4: 0xaee70050  sw          $a3, 0x50($s7)
    ctx->pc = 0x6d31d4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 80), GPR_U32(ctx, 7));
    // 0x6d31d8: 0x26f40078  addiu       $s4, $s7, 0x78
    ctx->pc = 0x6d31d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 120));
    // 0x6d31dc: 0xfea60008  sd          $a2, 0x8($s5)
    ctx->pc = 0x6d31dcu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 8), GPR_U64(ctx, 6));
    // 0x6d31e0: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d31e4: 0xaee20068  sw          $v0, 0x68($s7)
    ctx->pc = 0x6d31e4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 104), GPR_U32(ctx, 2));
    // 0x6d31e8: 0x24639d30  addiu       $v1, $v1, -0x62D0
    ctx->pc = 0x6d31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942000));
    // 0x6d31ec: 0xaee00060  sw          $zero, 0x60($s7)
    ctx->pc = 0x6d31ecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 96), GPR_U32(ctx, 0));
    // 0x6d31f0: 0x26f300a0  addiu       $s3, $s7, 0xA0
    ctx->pc = 0x6d31f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 160));
    // 0x6d31f4: 0xaee40098  sw          $a0, 0x98($s7)
    ctx->pc = 0x6d31f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 152), GPR_U32(ctx, 4));
    // 0x6d31f8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d31fc: 0xaee70078  sw          $a3, 0x78($s7)
    ctx->pc = 0x6d31fcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 120), GPR_U32(ctx, 7));
    // 0x6d3200: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x6d3200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x6d3204: 0xfe860008  sd          $a2, 0x8($s4)
    ctx->pc = 0x6d3204u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 6));
    // 0x6d3208: 0x26f200c8  addiu       $s2, $s7, 0xC8
    ctx->pc = 0x6d3208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 200));
    // 0x6d320c: 0xaee30090  sw          $v1, 0x90($s7)
    ctx->pc = 0x6d320cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 144), GPR_U32(ctx, 3));
    // 0x6d3210: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3214: 0xaee00088  sw          $zero, 0x88($s7)
    ctx->pc = 0x6d3214u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 136), GPR_U32(ctx, 0));
    // 0x6d3218: 0x24a59d50  addiu       $a1, $a1, -0x62B0
    ctx->pc = 0x6d3218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942032));
    // 0x6d321c: 0xaee400c0  sw          $a0, 0xC0($s7)
    ctx->pc = 0x6d321cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 192), GPR_U32(ctx, 4));
    // 0x6d3220: 0x26f100f0  addiu       $s1, $s7, 0xF0
    ctx->pc = 0x6d3220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 240));
    // 0x6d3224: 0xaee700a0  sw          $a3, 0xA0($s7)
    ctx->pc = 0x6d3224u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 160), GPR_U32(ctx, 7));
    // 0x6d3228: 0x3c08008f  lui         $t0, 0x8F
    ctx->pc = 0x6d3228u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)143 << 16));
    // 0x6d322c: 0xfe660008  sd          $a2, 0x8($s3)
    ctx->pc = 0x6d322cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 6));
    // 0x6d3230: 0x25089d60  addiu       $t0, $t0, -0x62A0
    ctx->pc = 0x6d3230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942048));
    // 0x6d3234: 0xaee200b8  sw          $v0, 0xB8($s7)
    ctx->pc = 0x6d3234u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 184), GPR_U32(ctx, 2));
    // 0x6d3238: 0x26ed0118  addiu       $t5, $s7, 0x118
    ctx->pc = 0x6d3238u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), 280));
    // 0x6d323c: 0xaee000b0  sw          $zero, 0xB0($s7)
    ctx->pc = 0x6d323cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 176), GPR_U32(ctx, 0));
    // 0x6d3240: 0x3c0a008f  lui         $t2, 0x8F
    ctx->pc = 0x6d3240u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)143 << 16));
    // 0x6d3244: 0xaee400e8  sw          $a0, 0xE8($s7)
    ctx->pc = 0x6d3244u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 232), GPR_U32(ctx, 4));
    // 0x6d3248: 0x254a9d70  addiu       $t2, $t2, -0x6290
    ctx->pc = 0x6d3248u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294942064));
    // 0x6d324c: 0xaee700c8  sw          $a3, 0xC8($s7)
    ctx->pc = 0x6d324cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 200), GPR_U32(ctx, 7));
    // 0x6d3250: 0x26eb0140  addiu       $t3, $s7, 0x140
    ctx->pc = 0x6d3250u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 23), 320));
    // 0x6d3254: 0xfe460008  sd          $a2, 0x8($s2)
    ctx->pc = 0x6d3254u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 6));
    // 0x6d3258: 0x3c09008f  lui         $t1, 0x8F
    ctx->pc = 0x6d3258u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)143 << 16));
    // 0x6d325c: 0xaee500e0  sw          $a1, 0xE0($s7)
    ctx->pc = 0x6d325cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 224), GPR_U32(ctx, 5));
    // 0x6d3260: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x6d3260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x6d3264: 0xaee000d8  sw          $zero, 0xD8($s7)
    ctx->pc = 0x6d3264u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 216), GPR_U32(ctx, 0));
    // 0x6d3268: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6d3268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d326c: 0xaee40110  sw          $a0, 0x110($s7)
    ctx->pc = 0x6d326cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 272), GPR_U32(ctx, 4));
    // 0x6d3270: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x6d3270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x6d3274: 0xaee700f0  sw          $a3, 0xF0($s7)
    ctx->pc = 0x6d3274u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 240), GPR_U32(ctx, 7));
    // 0x6d3278: 0x25299d80  addiu       $t1, $t1, -0x6280
    ctx->pc = 0x6d3278u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294942080));
    // 0x6d327c: 0xfe260008  sd          $a2, 0x8($s1)
    ctx->pc = 0x6d327cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 6));
    // 0x6d3280: 0x26ef0168  addiu       $t7, $s7, 0x168
    ctx->pc = 0x6d3280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), 360));
    // 0x6d3284: 0xaee80108  sw          $t0, 0x108($s7)
    ctx->pc = 0x6d3284u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 264), GPR_U32(ctx, 8));
    // 0x6d3288: 0x26f00190  addiu       $s0, $s7, 0x190
    ctx->pc = 0x6d3288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 400));
    // 0x6d328c: 0xaee00100  sw          $zero, 0x100($s7)
    ctx->pc = 0x6d328cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 256), GPR_U32(ctx, 0));
    // 0x6d3290: 0x26e801b8  addiu       $t0, $s7, 0x1B8
    ctx->pc = 0x6d3290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 440));
    // 0x6d3294: 0xaee40138  sw          $a0, 0x138($s7)
    ctx->pc = 0x6d3294u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 312), GPR_U32(ctx, 4));
    // 0x6d3298: 0x26e501e0  addiu       $a1, $s7, 0x1E0
    ctx->pc = 0x6d3298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 480));
    // 0x6d329c: 0xaee70118  sw          $a3, 0x118($s7)
    ctx->pc = 0x6d329cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 280), GPR_U32(ctx, 7));
    // 0x6d32a0: 0x26ee0208  addiu       $t6, $s7, 0x208
    ctx->pc = 0x6d32a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), 520));
    // 0x6d32a4: 0xfda60008  sd          $a2, 0x8($t5)
    ctx->pc = 0x6d32a4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 6));
    // 0x6d32a8: 0x26ec0230  addiu       $t4, $s7, 0x230
    ctx->pc = 0x6d32a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), 560));
    // 0x6d32ac: 0xaee00128  sw          $zero, 0x128($s7)
    ctx->pc = 0x6d32acu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 296), GPR_U32(ctx, 0));
    // 0x6d32b0: 0xaeea0130  sw          $t2, 0x130($s7)
    ctx->pc = 0x6d32b0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 304), GPR_U32(ctx, 10));
    // 0x6d32b4: 0xaee40160  sw          $a0, 0x160($s7)
    ctx->pc = 0x6d32b4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 352), GPR_U32(ctx, 4));
    // 0x6d32b8: 0xaee70140  sw          $a3, 0x140($s7)
    ctx->pc = 0x6d32b8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 320), GPR_U32(ctx, 7));
    // 0x6d32bc: 0xfd660008  sd          $a2, 0x8($t3)
    ctx->pc = 0x6d32bcu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 6));
    // 0x6d32c0: 0xaee90158  sw          $t1, 0x158($s7)
    ctx->pc = 0x6d32c0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 344), GPR_U32(ctx, 9));
    // 0x6d32c4: 0xaee00150  sw          $zero, 0x150($s7)
    ctx->pc = 0x6d32c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 336), GPR_U32(ctx, 0));
    // 0x6d32c8: 0xaee30188  sw          $v1, 0x188($s7)
    ctx->pc = 0x6d32c8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 392), GPR_U32(ctx, 3));
    // 0x6d32cc: 0xaee20168  sw          $v0, 0x168($s7)
    ctx->pc = 0x6d32ccu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 360), GPR_U32(ctx, 2));
    // 0x6d32d0: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x6d32d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x6d32d4: 0xaeeb0180  sw          $t3, 0x180($s7)
    ctx->pc = 0x6d32d4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 384), GPR_U32(ctx, 11));
    // 0x6d32d8: 0xaee20178  sw          $v0, 0x178($s7)
    ctx->pc = 0x6d32d8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 376), GPR_U32(ctx, 2));
    // 0x6d32dc: 0xaee301b0  sw          $v1, 0x1B0($s7)
    ctx->pc = 0x6d32dcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 432), GPR_U32(ctx, 3));
    // 0x6d32e0: 0xaee20190  sw          $v0, 0x190($s7)
    ctx->pc = 0x6d32e0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 400), GPR_U32(ctx, 2));
    // 0x6d32e4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x6d32e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x6d32e8: 0xaef101a8  sw          $s1, 0x1A8($s7)
    ctx->pc = 0x6d32e8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 424), GPR_U32(ctx, 17));
    // 0x6d32ec: 0xaee201a0  sw          $v0, 0x1A0($s7)
    ctx->pc = 0x6d32ecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 416), GPR_U32(ctx, 2));
    // 0x6d32f0: 0xaee301d8  sw          $v1, 0x1D8($s7)
    ctx->pc = 0x6d32f0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 472), GPR_U32(ctx, 3));
    // 0x6d32f4: 0xaee201b8  sw          $v0, 0x1B8($s7)
    ctx->pc = 0x6d32f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 440), GPR_U32(ctx, 2));
    // 0x6d32f8: 0xad140008  sw          $s4, 0x8($t0)
    ctx->pc = 0x6d32f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 20));
    // 0x6d32fc: 0xaef301d0  sw          $s3, 0x1D0($s7)
    ctx->pc = 0x6d32fcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 464), GPR_U32(ctx, 19));
    // 0x6d3300: 0xaee201c8  sw          $v0, 0x1C8($s7)
    ctx->pc = 0x6d3300u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 456), GPR_U32(ctx, 2));
    // 0x6d3304: 0xaee30200  sw          $v1, 0x200($s7)
    ctx->pc = 0x6d3304u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 512), GPR_U32(ctx, 3));
    // 0x6d3308: 0xaee201e0  sw          $v0, 0x1E0($s7)
    ctx->pc = 0x6d3308u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 480), GPR_U32(ctx, 2));
    // 0x6d330c: 0xacb60008  sw          $s6, 0x8($a1)
    ctx->pc = 0x6d330cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 22));
    // 0x6d3310: 0xaef501f8  sw          $s5, 0x1F8($s7)
    ctx->pc = 0x6d3310u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 504), GPR_U32(ctx, 21));
    // 0x6d3314: 0xaee201f0  sw          $v0, 0x1F0($s7)
    ctx->pc = 0x6d3314u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 496), GPR_U32(ctx, 2));
    // 0x6d3318: 0xaee30228  sw          $v1, 0x228($s7)
    ctx->pc = 0x6d3318u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 552), GPR_U32(ctx, 3));
    // 0x6d331c: 0xaee20208  sw          $v0, 0x208($s7)
    ctx->pc = 0x6d331cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 520), GPR_U32(ctx, 2));
    // 0x6d3320: 0xadc80008  sw          $t0, 0x8($t6)
    ctx->pc = 0x6d3320u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 8));
    // 0x6d3324: 0xaee50220  sw          $a1, 0x220($s7)
    ctx->pc = 0x6d3324u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 544), GPR_U32(ctx, 5));
    // 0x6d3328: 0xaee20218  sw          $v0, 0x218($s7)
    ctx->pc = 0x6d3328u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 536), GPR_U32(ctx, 2));
    // 0x6d332c: 0xaee30250  sw          $v1, 0x250($s7)
    ctx->pc = 0x6d332cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 592), GPR_U32(ctx, 3));
    // 0x6d3330: 0xaee20230  sw          $v0, 0x230($s7)
    ctx->pc = 0x6d3330u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 560), GPR_U32(ctx, 2));
    // 0x6d3334: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x6d3334u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x6d3338: 0xaeec0018  sw          $t4, 0x18($s7)
    ctx->pc = 0x6d3338u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 12));
    // 0x6d333c: 0xaef00248  sw          $s0, 0x248($s7)
    ctx->pc = 0x6d333cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 584), GPR_U32(ctx, 16));
    // 0x6d3340: 0xaee30020  sw          $v1, 0x20($s7)
    ctx->pc = 0x6d3340u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 32), GPR_U32(ctx, 3));
    // 0x6d3344: 0xaeee0008  sw          $t6, 0x8($s7)
    ctx->pc = 0x6d3344u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 14));
    // 0x6d3348: 0xaee20010  sw          $v0, 0x10($s7)
    ctx->pc = 0x6d3348u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 2));
    // 0x6d334c: 0xaee20240  sw          $v0, 0x240($s7)
    ctx->pc = 0x6d334cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 576), GPR_U32(ctx, 2));
    // 0x6d3350: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x6d3350u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_6d3354:
    // 0x6d3354: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6d3354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d3358: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6d3358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d335c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6d335cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d3360: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6d3360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d3364: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6d3364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d3368: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6d3368u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d336c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6d336cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d3370: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6d3370u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d3374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d3374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d3378: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3378u;
        // 0x6d337c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3380u;
}
