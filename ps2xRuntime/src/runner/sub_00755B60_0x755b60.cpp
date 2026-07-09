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

// Function: sub_00755B60
// Address: 0x755b60 - 0x755ec0
void sub_00755B60_0x755b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00755B60_0x755b60");
#endif

    switch (ctx->pc) {
        case 0x755bdcu: goto label_755bdc;
        case 0x755c10u: goto label_755c10;
        case 0x755de0u: goto label_755de0;
        default: break;
    }

    ctx->pc = 0x755b60u;

    // 0x755b60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x755b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x755b64: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x755b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x755b68: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x755b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x755b6c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x755b6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755b70: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x755b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x755b74: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x755b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755b78: 0x15b142  srl         $s6, $s5, 5
    ctx->pc = 0x755b78u;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 21), 5));
    // 0x755b7c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x755b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x755b80: 0x216001b  divu        $zero, $s0, $s6
    ctx->pc = 0x755b80u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x755b84: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x755b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x755b88: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x755b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x755b8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x755b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755b90: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x755b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x755b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x755b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755b98: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x755b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x755b9c: 0x2413004e  addiu       $s3, $zero, 0x4E
    ctx->pc = 0x755b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x755ba0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x755ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x755ba4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x755ba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755ba8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x755ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x755bac: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x755bacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755bb0: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x755BB0u;
    {
        const bool branch_taken_0x755bb0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x755bb0) {
            ctx->pc = 0x755BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x755BB0u;
            // 0x755bb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x755BB8u;
            goto label_755bb8;
        }
    }
    ctx->pc = 0x755BB8u;
label_755bb8:
    // 0x755bb8: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x755bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x755bbc: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x755bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x755bc0: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x755bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x755bc4: 0x8fb100d0  lw          $s1, 0xD0($sp)
    ctx->pc = 0x755bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x755bc8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x755bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x755bcc: 0x1012  mflo        $v0
    ctx->pc = 0x755bccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755bd0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x755bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x755bd4: 0xc1d540e  jal         func_755038
    ctx->pc = 0x755BD4u;
    SET_GPR_U32(ctx, 31, 0x755BDCu);
    ctx->pc = 0x755BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755BD4u;
    // 0x755bd8: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755038u, 0x755BD4u, 0x755BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755BDCu;
label_755bdc:
    // 0x755bdc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x755bdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755be0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x755be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755be4: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x755be4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755be8: 0x3403801a  ori         $v1, $zero, 0x801A
    ctx->pc = 0x755be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32794);
    // 0x755bec: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x755becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x755bf0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755bf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755bf4: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x755bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x755bf8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x755bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755bfc: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x755bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x755c00: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c04: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x755c04u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x755c08: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x755C08u;
    SET_GPR_U32(ctx, 31, 0x755C10u);
    ctx->pc = 0x755C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755C08u;
    // 0x755c0c: 0x7fab0020  sq          $t3, 0x20($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x755C08u, 0x755C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755C10u;
label_755c10:
    // 0x755c10: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x755c10u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x755c14: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x755c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x755c18: 0xfe930008  sd          $s3, 0x8($s4)
    ctx->pc = 0x755c18u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 19));
    // 0x755c1c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x755c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x755c20: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c24: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x755c24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x755c28: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x755c28u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x755c2c: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x755c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x755c30: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x755c30u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x755c34: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x755c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x755c38: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c3c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x755c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x755c40: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x755c40u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x755c44: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x755c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x755c48: 0xfe800000  sd          $zero, 0x0($s4)
    ctx->pc = 0x755c48u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 0));
    // 0x755c4c: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x755c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x755c50: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c54: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x755c54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x755c58: 0xfe910000  sd          $s1, 0x0($s4)
    ctx->pc = 0x755c58u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 17));
    // 0x755c5c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x755c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x755c60: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x755c60u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x755c64: 0x10843a  dsrl        $s0, $s0, 16
    ctx->pc = 0x755c64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 16);
    // 0x755c68: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x755c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x755c6c: 0x2f08025  or          $s0, $s7, $s0
    ctx->pc = 0x755c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) | GPR_U64(ctx, 16));
    // 0x755c70: 0x1e203c  dsll32      $a0, $fp, 0
    ctx->pc = 0x755c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 0));
    // 0x755c74: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c78: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x755c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x755c7c: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x755c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x755c80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755c84: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x755c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x755c88: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x755c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x755c8c: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x755c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x755c90: 0xfe800000  sd          $zero, 0x0($s4)
    ctx->pc = 0x755c90u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 0));
    // 0x755c94: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x755c94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x755c98: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755c98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755c9c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x755c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x755ca0: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x755ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x755ca4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x755ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x755ca8: 0xfe900000  sd          $s0, 0x0($s4)
    ctx->pc = 0x755ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 16));
    // 0x755cac: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x755cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x755cb0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755cb4: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x755cb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x755cb8: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x755cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x755cbc: 0x152982  srl         $a1, $s5, 6
    ctx->pc = 0x755cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 21), 6));
    // 0x755cc0: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x755cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x755cc4: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x755cc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x755cc8: 0x268a0010  addiu       $t2, $s4, 0x10
    ctx->pc = 0x755cc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755ccc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x755CCCu;
    {
        const bool branch_taken_0x755ccc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x755CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755CCCu;
        // 0x755cd0: 0x7bab0020  lq          $t3, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755ccc) {
            ctx->pc = 0x755CF0u;
            goto label_755cf0;
        }
    }
    ctx->pc = 0x755CD4u;
    // 0x755cd4: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x755cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x755cd8: 0x3403d502  ori         $v1, $zero, 0xD502
    ctx->pc = 0x755cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54530);
    // 0x755cdc: 0x31cf8  dsll        $v1, $v1, 19
    ctx->pc = 0x755cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
    // 0x755ce0: 0x214ba  dsrl        $v0, $v0, 18
    ctx->pc = 0x755ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 18);
    // 0x755ce4: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x755ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x755ce8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x755CE8u;
    {
        const bool branch_taken_0x755ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x755CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755CE8u;
        // 0x755cec: 0x439025  or          $s2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755ce8) {
            ctx->pc = 0x755D00u;
            goto label_755d00;
        }
    }
    ctx->pc = 0x755CF0u;
label_755cf0:
    // 0x755cf0: 0x3402d502  ori         $v0, $zero, 0xD502
    ctx->pc = 0x755cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54530);
    // 0x755cf4: 0x214f8  dsll        $v0, $v0, 19
    ctx->pc = 0x755cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 19);
    // 0x755cf8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x755cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x755cfc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x755cfcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_755d00:
    // 0x755d00: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x755d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x755d04: 0x26a5ffff  addiu       $a1, $s5, -0x1
    ctx->pc = 0x755d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x755d08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x755d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x755d0c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x755d0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x755d10: 0x23238  dsll        $a2, $v0, 8
    ctx->pc = 0x755d10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << 8);
    // 0x755d14: 0x52cba  dsrl        $a1, $a1, 18
    ctx->pc = 0x755d14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 18);
    // 0x755d18: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x755d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x755d1c: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x755d1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x755d20: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x755d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x755d24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x755d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x755d28: 0x318bc  dsll32      $v1, $v1, 2
    ctx->pc = 0x755d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 2));
    // 0x755d2c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x755d2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x755d30: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x755d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x755d34: 0x3402fe00  ori         $v0, $zero, 0xFE00
    ctx->pc = 0x755d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x755d38: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x755d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x755d3c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x755d40: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x755d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x755d44: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x755d44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x755d48: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x755d48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x755d4c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x755d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x755d50: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x755d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x755d54: 0xfd450010  sd          $a1, 0x10($t2)
    ctx->pc = 0x755d54u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 5));
    // 0x755d58: 0x178100  sll         $s0, $s7, 4
    ctx->pc = 0x755d58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x755d5c: 0xfd520000  sd          $s2, 0x0($t2)
    ctx->pc = 0x755d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 18));
    // 0x755d60: 0x2408001b  addiu       $t0, $zero, 0x1B
    ctx->pc = 0x755d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x755d64: 0xfd430018  sd          $v1, 0x18($t2)
    ctx->pc = 0x755d64u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 3));
    // 0x755d68: 0x24040150  addiu       $a0, $zero, 0x150
    ctx->pc = 0x755d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x755d6c: 0xfd420008  sd          $v0, 0x8($t2)
    ctx->pc = 0x755d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 8), GPR_U64(ctx, 2));
    // 0x755d70: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x755d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x755d74: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x755d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x755d78: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x755d78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x755d7c: 0x25540050  addiu       $s4, $t2, 0x50
    ctx->pc = 0x755d7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 10), 80));
    // 0x755d80: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x755d80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x755d84: 0x240d0208  addiu       $t5, $zero, 0x208
    ctx->pc = 0x755d84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x755d88: 0x2026021  addu        $t4, $s0, $v0
    ctx->pc = 0x755d88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x755d8c: 0xfd440020  sd          $a0, 0x20($t2)
    ctx->pc = 0x755d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 32), GPR_U64(ctx, 4));
    // 0x755d90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x755d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755d94: 0xfd480028  sd          $t0, 0x28($t2)
    ctx->pc = 0x755d94u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 40), GPR_U64(ctx, 8));
    // 0x755d98: 0xfd470038  sd          $a3, 0x38($t2)
    ctx->pc = 0x755d98u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 56), GPR_U64(ctx, 7));
    // 0x755d9c: 0xfd460040  sd          $a2, 0x40($t2)
    ctx->pc = 0x755d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 64), GPR_U64(ctx, 6));
    // 0x755da0: 0xfd490048  sd          $t1, 0x48($t2)
    ctx->pc = 0x755da0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 72), GPR_U64(ctx, 9));
    // 0x755da4: 0x12c00025  beqz        $s6, . + 4 + (0x25 << 2)
    ctx->pc = 0x755DA4u;
    {
        const bool branch_taken_0x755da4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x755DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755DA4u;
        // 0x755da8: 0xfd400030  sd          $zero, 0x30($t2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 10), 48), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755da4) {
            ctx->pc = 0x755E3Cu;
            goto label_755e3c;
        }
    }
    ctx->pc = 0x755DACu;
    // 0x755dac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x755dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x755db0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x755db0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x755db4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x755db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x755db8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x755db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x755dbc: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x755dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x755dc0: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x755dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x755dc4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x755dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x755dc8: 0x1e1900  sll         $v1, $fp, 4
    ctx->pc = 0x755dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x755dcc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x755dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x755dd0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x755dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x755dd4: 0x34438  dsll        $t0, $v1, 16
    ctx->pc = 0x755dd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << 16);
    // 0x755dd8: 0x4343a  dsrl        $a2, $a0, 16
    ctx->pc = 0x755dd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) >> 16);
    // 0x755ddc: 0x2543a  dsrl        $t2, $v0, 16
    ctx->pc = 0x755ddcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) >> 16);
label_755de0:
    // 0x755de0: 0xfe8e0000  sd          $t6, 0x0($s4)
    ctx->pc = 0x755de0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 14));
    // 0x755de4: 0x2081025  or          $v0, $s0, $t0
    ctx->pc = 0x755de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 8));
    // 0x755de8: 0xfe890008  sd          $t1, 0x8($s4)
    ctx->pc = 0x755de8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 9));
    // 0x755dec: 0x1a61825  or          $v1, $t5, $a2
    ctx->pc = 0x755decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) | GPR_U64(ctx, 6));
    // 0x755df0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755df0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755df4: 0x18a2025  or          $a0, $t4, $t2
    ctx->pc = 0x755df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) | GPR_U64(ctx, 10));
    // 0x755df8: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x755df8u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x755dfc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x755dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x755e00: 0xfe870008  sd          $a3, 0x8($s4)
    ctx->pc = 0x755e00u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 7));
    // 0x755e04: 0x25ce0200  addiu       $t6, $t6, 0x200
    ctx->pc = 0x755e04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 512));
    // 0x755e08: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755e08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755e0c: 0x25ad0200  addiu       $t5, $t5, 0x200
    ctx->pc = 0x755e0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 512));
    // 0x755e10: 0xfe830000  sd          $v1, 0x0($s4)
    ctx->pc = 0x755e10u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 3));
    // 0x755e14: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x755e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x755e18: 0xfe890008  sd          $t1, 0x8($s4)
    ctx->pc = 0x755e18u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 9));
    // 0x755e1c: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x755e1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x755e20: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x755e20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x755e24: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x755e24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x755e28: 0xfe840000  sd          $a0, 0x0($s4)
    ctx->pc = 0x755e28u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 4));
    // 0x755e2c: 0xfe870008  sd          $a3, 0x8($s4)
    ctx->pc = 0x755e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 7));
    // 0x755e30: 0xb6102b  sltu        $v0, $a1, $s6
    ctx->pc = 0x755e30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x755e34: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x755E34u;
    {
        const bool branch_taken_0x755e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x755E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755E34u;
        // 0x755e38: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755e34) {
            ctx->pc = 0x755DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_755de0;
        }
    }
    ctx->pc = 0x755E3Cu;
label_755e3c:
    // 0x755e3c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x755e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x755e40: 0x28b2023  subu        $a0, $s4, $t3
    ctx->pc = 0x755e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 11)));
    // 0x755e44: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x755e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x755e48: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x755e48u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x755e4c: 0x2831023  subu        $v0, $s4, $v1
    ctx->pc = 0x755e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x755e50: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x755e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x755e54: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755e54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x755e58: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x755e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x755e5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755e60: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x755e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x755e64: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x755e68: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x755e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x755e6c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x755e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x755e70: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x755e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x755e74: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x755e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755e78: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x755e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x755e7c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x755e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x755e80: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x755e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x755e84: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x755e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x755e88: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x755e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x755e8c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x755e8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x755e90: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x755e90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x755e94: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x755e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x755e98: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x755e98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x755e9c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x755e9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x755ea0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x755ea0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x755ea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x755ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x755ea8: 0xad64000c  sw          $a0, 0xC($t3)
    ctx->pc = 0x755ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 4));
    // 0x755eac: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x755eacu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
    // 0x755eb0: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x755eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x755eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x755EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x755EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755EB4u;
        // 0x755eb8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x755EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x755EBCu;
    // 0x755ebc: 0x0  nop
    ctx->pc = 0x755ebcu;
    // NOP
}
