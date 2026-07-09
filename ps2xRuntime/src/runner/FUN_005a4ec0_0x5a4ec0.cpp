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

// Function: FUN_005a4ec0
// Address: 0x5a4ec0 - 0x5a5158
void FUN_005a4ec0_0x5a4ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a4ec0_0x5a4ec0");
#endif

    switch (ctx->pc) {
        case 0x5a4f10u: goto label_5a4f10;
        case 0x5a4f80u: goto label_5a4f80;
        case 0x5a4ff0u: goto label_5a4ff0;
        case 0x5a5048u: goto label_5a5048;
        case 0x5a5074u: goto label_5a5074;
        case 0x5a508cu: goto label_5a508c;
        case 0x5a50a4u: goto label_5a50a4;
        case 0x5a50e0u: goto label_5a50e0;
        case 0x5a5124u: goto label_5a5124;
        default: break;
    }

    ctx->pc = 0x5a4ec0u;

    // 0x5a4ec0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5a4ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5a4ec4: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x5a4ec4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5a4ec8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5a4ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5a4ecc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5a4eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5a4ed0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a4ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4ed4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5a4ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5a4ed8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x5a4ed8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4edc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5a4edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5a4ee0: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x5a4ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a4ee4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5a4ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5a4ee8: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x5a4ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5a4eec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5a4eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5a4ef0: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x5a4ef0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a4ef4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5a4ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5a4ef8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5a4ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5a4efc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5a4efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5a4f00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a4f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a4f04: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x5a4f04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5a4f08: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A4F08u;
    SET_GPR_U32(ctx, 31, 0x5A4F10u);
    ctx->pc = 0x5A4F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4F08u;
    // 0x5a4f0c: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A4F08u, 0x5A4F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4F10u;
label_5a4f10:
    // 0x5a4f10: 0x24041d68  addiu       $a0, $zero, 0x1D68
    ctx->pc = 0x5a4f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a4f14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a4f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a4f18: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x5a4f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a4f1c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5a4f20: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5a4f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5a4f24: 0x24040128  addiu       $a0, $zero, 0x128
    ctx->pc = 0x5a4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    // 0x5a4f28: 0x2463e748  addiu       $v1, $v1, -0x18B8
    ctx->pc = 0x5a4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960968));
    // 0x5a4f2c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x5a4f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x5a4f30: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4F30u;
    {
        const bool branch_taken_0x5a4f30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4F30u;
        // 0x5a4f34: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4f30) {
            ctx->pc = 0x5A4F48u;
            goto label_5a4f48;
        }
    }
    ctx->pc = 0x5A4F38u;
    // 0x5a4f38: 0x26821ac8  addiu       $v0, $s4, 0x1AC8
    ctx->pc = 0x5a4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 6856));
    // 0x5a4f3c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5a4f3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4f40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A4F40u;
    {
        const bool branch_taken_0x5a4f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4F40u;
        // 0x5a4f44: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4f40) {
            ctx->pc = 0x5A4F5Cu;
            goto label_5a4f5c;
        }
    }
    ctx->pc = 0x5A4F48u;
label_5a4f48:
    // 0x5a4f48: 0x26831ac8  addiu       $v1, $s4, 0x1AC8
    ctx->pc = 0x5a4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 6856));
    // 0x5a4f4c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x5a4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5a4f50: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x5a4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x5a4f54: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5a4f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4f58: 0x84570000  lh          $s7, 0x0($v0)
    ctx->pc = 0x5a4f58u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_5a4f5c:
    // 0x5a4f5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a4f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a4f60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a4f64: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A4F64u;
    {
        const bool branch_taken_0x5a4f64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4F64u;
        // 0x5a4f68: 0x3c050092  lui         $a1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4f64) {
            ctx->pc = 0x5A4F80u;
            goto label_5a4f80;
        }
    }
    ctx->pc = 0x5A4F6Cu;
    // 0x5a4f6c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5a4f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a4f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a4f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4f74: 0x24a5dc48  addiu       $a1, $a1, -0x23B8
    ctx->pc = 0x5a4f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958152));
    // 0x5a4f78: 0xc168c02  jal         func_5A3008
    ctx->pc = 0x5A4F78u;
    SET_GPR_U32(ctx, 31, 0x5A4F80u);
    ctx->pc = 0x5A4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4F78u;
    // 0x5a4f7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3008u, 0x5A4F78u, 0x5A4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4F80u;
label_5a4f80:
    // 0x5a4f80: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x5A4F80u;
    {
        const bool branch_taken_0x5a4f80 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4F80u;
        // 0x5a4f84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4f80) {
            ctx->pc = 0x5A4FC0u;
            goto label_5a4fc0;
        }
    }
    ctx->pc = 0x5A4F88u;
    // 0x5a4f88: 0x8fc301e0  lw          $v1, 0x1E0($fp)
    ctx->pc = 0x5a4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 480)));
    // 0x5a4f8c: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x5a4f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x5a4f90: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A4F90u;
    {
        const bool branch_taken_0x5a4f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a4f90) {
            ctx->pc = 0x5A4F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A4F90u;
            // 0x5a4f94: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A4FB8u;
            goto label_5a4fb8;
        }
    }
    ctx->pc = 0x5A4F98u;
    // 0x5a4f98: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x5a4f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x5a4f9c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A4F9Cu;
    {
        const bool branch_taken_0x5a4f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a4f9c) {
            ctx->pc = 0x5A4FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A4F9Cu;
            // 0x5a4fa0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A4FBCu;
            goto label_5a4fbc;
        }
    }
    ctx->pc = 0x5A4FA4u;
    // 0x5a4fa4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x5a4fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5a4fa8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A4FA8u;
    {
        const bool branch_taken_0x5a4fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4FA8u;
        // 0x5a4fac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4fa8) {
            ctx->pc = 0x5A4FB8u;
            goto label_5a4fb8;
        }
    }
    ctx->pc = 0x5A4FB0u;
    // 0x5a4fb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A4FB0u;
    {
        const bool branch_taken_0x5a4fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4FB0u;
        // 0x5a4fb4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4fb0) {
            ctx->pc = 0x5A4FBCu;
            goto label_5a4fbc;
        }
    }
    ctx->pc = 0x5A4FB8u;
label_5a4fb8:
    // 0x5a4fb8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_5a4fbc:
    // 0x5a4fbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5a4fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5a4fc0:
    // 0x5a4fc0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x5a4fc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4fc4: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x5a4fc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5a4fc8: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5A4FC8u;
    {
        const bool branch_taken_0x5a4fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4FC8u;
        // 0x5a4fcc: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4fc8) {
            ctx->pc = 0x5A50FCu;
            goto label_5a50fc;
        }
    }
    ctx->pc = 0x5A4FD0u;
    // 0x5a4fd0: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x5a4fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x5a4fd4: 0x2442dc48  addiu       $v0, $v0, -0x23B8
    ctx->pc = 0x5a4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958152));
    // 0x5a4fd8: 0x132040  sll         $a0, $s3, 1
    ctx->pc = 0x5a4fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x5a4fdc: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x5a4fdcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4fe0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x5a4fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x5a4fe4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5a4fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a4fe8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x5a4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a4fec: 0x82b021  addu        $s6, $a0, $v0
    ctx->pc = 0x5a4fecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_5a4ff0:
    // 0x5a4ff0: 0xa6d70000  sh          $s7, 0x0($s6)
    ctx->pc = 0x5a4ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 23));
    // 0x5a4ff4: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x5a4ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x5a4ff8: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x5a4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5a4ffc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5a4ffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5000: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x5a5000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a5004: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5a5004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5008: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x5a5008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a500c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x5a500cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5010: 0x46140081  sub.s       $f2, $f0, $f20
    ctx->pc = 0x5a5010u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5a5014: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a5014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5018: 0x461408c1  sub.s       $f3, $f1, $f20
    ctx->pc = 0x5a5018u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x5a501c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5a501cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5020: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5a5020u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5a5024: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5a5024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5028: 0xe46219c0  swc1        $f2, 0x19C0($v1)
    ctx->pc = 0x5a5028u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6592), bits); }
    // 0x5a502c: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x5a502cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x5a5030: 0xe4a319c4  swc1        $f3, 0x19C4($a1)
    ctx->pc = 0x5a5030u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6596), bits); }
    // 0x5a5034: 0x26d60002  addiu       $s6, $s6, 0x2
    ctx->pc = 0x5a5034u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x5a5038: 0xe50019c8  swc1        $f0, 0x19C8($t0)
    ctx->pc = 0x5a5038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 6600), bits); }
    // 0x5a503c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a503cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5040: 0xc16911c  jal         func_5A4470
    ctx->pc = 0x5A5040u;
    SET_GPR_U32(ctx, 31, 0x5A5048u);
    ctx->pc = 0x5A5044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5040u;
    // 0x5a5044: 0xe44119cc  swc1        $f1, 0x19CC($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 6604), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4470u, 0x5A5040u, 0x5A5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5048u;
label_5a5048:
    // 0x5a5048: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x5a5048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5a504c: 0x92a3000d  lbu         $v1, 0xD($s5)
    ctx->pc = 0x5a504cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x5a5050: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5a5050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a5054: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x5a5054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x5a5058: 0xa0431cf0  sb          $v1, 0x1CF0($v0)
    ctx->pc = 0x5a5058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7408), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a505c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a505cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5060: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5a5060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5a5064: 0x26121ae0  addiu       $s2, $s0, 0x1AE0
    ctx->pc = 0x5a5064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 6880));
    // 0x5a5068: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x5a5068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x5a506c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A506Cu;
    SET_GPR_U32(ctx, 31, 0x5A5074u);
    ctx->pc = 0x5A5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A506Cu;
    // 0x5a5070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A506Cu, 0x5A5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5074u;
label_5a5074:
    // 0x5a5074: 0x26111be8  addiu       $s1, $s0, 0x1BE8
    ctx->pc = 0x5a5074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 7144));
    // 0x5a5078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a507c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x5a507cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x5a5080: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5a5080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5a5084: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5084u;
    SET_GPR_U32(ctx, 31, 0x5A508Cu);
    ctx->pc = 0x5A5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5084u;
    // 0x5a5088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5084u, 0x5A508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A508Cu;
label_5a508c:
    // 0x5a508c: 0x26101c6c  addiu       $s0, $s0, 0x1C6C
    ctx->pc = 0x5a508cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7276));
    // 0x5a5090: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5a5090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5a5094: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x5a5094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5a5098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a509c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A509Cu;
    SET_GPR_U32(ctx, 31, 0x5A50A4u);
    ctx->pc = 0x5A50A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A509Cu;
    // 0x5a50a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A509Cu, 0x5A50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A50A4u;
label_5a50a4:
    // 0x5a50a4: 0x24070180  addiu       $a3, $zero, 0x180
    ctx->pc = 0x5a50a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x5a50a8: 0x1730c0  sll         $a2, $s7, 3
    ctx->pc = 0x5a50a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x5a50ac: 0x2673818  mult        $a3, $s3, $a3
    ctx->pc = 0x5a50acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5a50b0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x5a50b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a50b4: 0x8fab0008  lw          $t3, 0x8($sp)
    ctx->pc = 0x5a50b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a50b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5a50b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a50bc: 0x2863021  addu        $a2, $s4, $a2
    ctx->pc = 0x5a50bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x5a50c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a50c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a50c4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5a50c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a50c8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x5a50c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a50cc: 0x24e70940  addiu       $a3, $a3, 0x940
    ctx->pc = 0x5a50ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2368));
    // 0x5a50d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5a50d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5a50d4: 0x2873821  addu        $a3, $s4, $a3
    ctx->pc = 0x5a50d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x5a50d8: 0xc168ed0  jal         func_5A3B40
    ctx->pc = 0x5A50D8u;
    SET_GPR_U32(ctx, 31, 0x5A50E0u);
    ctx->pc = 0x5A50DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A50D8u;
    // 0x5a50dc: 0x26b50100  addiu       $s5, $s5, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3B40u, 0x5A50D8u, 0x5A50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A50E0u;
label_5a50e0:
    // 0x5a50e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5a50e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a50e4: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x5a50e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5a50e8: 0x264182a  slt         $v1, $s3, $a0
    ctx->pc = 0x5a50e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5a50ec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5a50ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a50f0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x5a50f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a50f4: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x5A50F4u;
    {
        const bool branch_taken_0x5a50f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A50F4u;
        // 0x5a50f8: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a50f4) {
            ctx->pc = 0x5A4FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4ff0;
        }
    }
    ctx->pc = 0x5A50FCu;
label_5a50fc:
    // 0x5a50fc: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x5a50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a5100: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x5a5100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x5a5104: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5a5104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a5108: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A5108u;
    {
        const bool branch_taken_0x5a5108 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5108u;
        // 0x5a510c: 0xa4570000  sh          $s7, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5108) {
            ctx->pc = 0x5A5124u;
            goto label_5a5124;
        }
    }
    ctx->pc = 0x5A5110u;
    // 0x5a5110: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x5a5110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x5a5114: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5a5114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5118: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a5118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a511c: 0xc168b58  jal         func_5A2D60
    ctx->pc = 0x5A511Cu;
    SET_GPR_U32(ctx, 31, 0x5A5124u);
    ctx->pc = 0x5A5120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A511Cu;
    // 0x5a5120: 0x24c6dc48  addiu       $a2, $a2, -0x23B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2D60u, 0x5A511Cu, 0x5A5124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5124u;
label_5a5124:
    // 0x5a5124: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5a5124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a5128: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5a5128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a512c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5a512cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a5130: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5a5130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a5134: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5a5134u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a5138: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5a5138u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a513c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5a513cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a5140: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5a5140u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5144: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5a5144u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a514c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x5a514cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a5150: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5150u;
        // 0x5a5154: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5158u;
}
