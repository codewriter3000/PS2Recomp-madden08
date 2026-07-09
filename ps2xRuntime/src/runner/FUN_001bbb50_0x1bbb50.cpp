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

// Function: FUN_001bbb50
// Address: 0x1bbb50 - 0x1bbda8
void FUN_001bbb50_0x1bbb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bbb50_0x1bbb50");
#endif

    switch (ctx->pc) {
        case 0x1bbb90u: goto label_1bbb90;
        case 0x1bbb98u: goto label_1bbb98;
        case 0x1bbbc0u: goto label_1bbbc0;
        case 0x1bbbe0u: goto label_1bbbe0;
        case 0x1bbbf4u: goto label_1bbbf4;
        case 0x1bbc30u: goto label_1bbc30;
        case 0x1bbc50u: goto label_1bbc50;
        case 0x1bbc68u: goto label_1bbc68;
        case 0x1bbcf0u: goto label_1bbcf0;
        case 0x1bbd08u: goto label_1bbd08;
        case 0x1bbd20u: goto label_1bbd20;
        case 0x1bbd40u: goto label_1bbd40;
        case 0x1bbd68u: goto label_1bbd68;
        default: break;
    }

    ctx->pc = 0x1bbb50u;

    // 0x1bbb50: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1bbb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1bbb54: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbb58: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x1bbb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x1bbb5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb60: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x1bbb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x1bbb64: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1bbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x1bbb68: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x1bbb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x1bbb6c: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x1bbb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x1bbb70: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x1bbb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x1bbb74: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x1bbb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x1bbb78: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x1bbb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x1bbb7c: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x1bbb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x1bbb80: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x1bbb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x1bbb84: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1bbb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1bbb88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBB88u;
    SET_GPR_U32(ctx, 31, 0x1BBB90u);
    ctx->pc = 0x1BBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB88u;
    // 0x1bbb8c: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBB88u, 0x1BBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB90u;
label_1bbb90:
    // 0x1bbb90: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x1BBB90u;
    SET_GPR_U32(ctx, 31, 0x1BBB98u);
    ctx->pc = 0x1BBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB90u;
    // 0x1bbb94: 0x27a40124  addiu       $a0, $sp, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x1BBB90u, 0x1BBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB98u;
label_1bbb98:
    // 0x1bbb98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb9c: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x1bbb9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1bbba0: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x1bbba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1bbba4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1bbba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bbba8: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1BBBA8u;
    {
        const bool branch_taken_0x1bbba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBA8u;
        // 0x1bbbac: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbba8) {
            ctx->pc = 0x1BBD74u;
            goto label_1bbd74;
        }
    }
    ctx->pc = 0x1BBBB0u;
    // 0x1bbbb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbb4: 0x24a5aa58  addiu       $a1, $a1, -0x55A8
    ctx->pc = 0x1bbbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945368));
    // 0x1bbbb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBBB8u;
    SET_GPR_U32(ctx, 31, 0x1BBBC0u);
    ctx->pc = 0x1BBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBB8u;
    // 0x1bbbbc: 0x27a60128  addiu       $a2, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBBB8u, 0x1BBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBC0u;
label_1bbbc0:
    // 0x1bbbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbc4: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x1bbbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1bbbc8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1bbbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bbbcc: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1BBBCCu;
    {
        const bool branch_taken_0x1bbbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BBBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBCCu;
        // 0x1bbbd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbcc) {
            ctx->pc = 0x1BBD78u;
            goto label_1bbd78;
        }
    }
    ctx->pc = 0x1BBBD4u;
    // 0x1bbbd4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1BBBD4u;
    {
        const bool branch_taken_0x1bbbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBD4u;
        // 0x1bbbd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbd4) {
            ctx->pc = 0x1BBD60u;
            goto label_1bbd60;
        }
    }
    ctx->pc = 0x1BBBDCu;
    // 0x1bbbdc: 0x0  nop
    ctx->pc = 0x1bbbdcu;
    // NOP
label_1bbbe0:
    // 0x1bbbe0: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x1bbbe0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bbbe4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bbbe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bbbe8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1bbbe8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bbbec: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x1BBBECu;
    SET_GPR_U32(ctx, 31, 0x1BBBF4u);
    ctx->pc = 0x1BBBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBBECu;
    // 0x1bbbf0: 0xafb10134  sw          $s1, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x1BBBECu, 0x1BBBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBBF4u;
label_1bbbf4:
    // 0x1bbbf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bbbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbf8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bbbf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbfc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bbbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbc00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bbc00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bbc04: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1bbc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1bbc08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bbc08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bbc0c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1bbc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bbc10: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1bbc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1bbc14: 0x2445ef70  addiu       $a1, $v0, -0x1090
    ctx->pc = 0x1bbc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x1bbc18: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1bbc18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bbc1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bbc1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc20: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1bbc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1bbc24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bbc24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBC28u;
    SET_GPR_U32(ctx, 31, 0x1BBC30u);
    ctx->pc = 0x1BBC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBC28u;
    // 0x1bbc2c: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBC28u, 0x1BBC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC30u;
label_1bbc30:
    // 0x1bbc30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc34: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BBC34u;
    {
        const bool branch_taken_0x1bbc34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC34u;
        // 0x1bbc38: 0x3c1e0012  lui         $fp, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc34) {
            ctx->pc = 0x1BBCACu;
            goto label_1bbcac;
        }
    }
    ctx->pc = 0x1BBC3Cu;
    // 0x1bbc3c: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x1bbc3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bbc40: 0x27b40024  addiu       $s4, $sp, 0x24
    ctx->pc = 0x1bbc40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1bbc44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1bbc44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc48: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x1bbc48u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x1bbc4c: 0x0  nop
    ctx->pc = 0x1bbc4cu;
    // NOP
label_1bbc50:
    // 0x1bbc50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc54: 0x27c5efe8  addiu       $a1, $fp, -0x1018
    ctx->pc = 0x1bbc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294963176));
    // 0x1bbc58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bbc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc5c: 0x27a7012c  addiu       $a3, $sp, 0x12C
    ctx->pc = 0x1bbc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1bbc60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBC60u;
    SET_GPR_U32(ctx, 31, 0x1BBC68u);
    ctx->pc = 0x1BBC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBC60u;
    // 0x1bbc64: 0x27a80130  addiu       $t0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBC60u, 0x1BBC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC68u;
label_1bbc68:
    // 0x1bbc68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc6c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BBC6Cu;
    {
        const bool branch_taken_0x1bbc6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC6Cu;
        // 0x1bbc70: 0x8fa30130  lw          $v1, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc6c) {
            ctx->pc = 0x1BBCACu;
            goto label_1bbcac;
        }
    }
    ctx->pc = 0x1BBC74u;
    // 0x1bbc74: 0x10760004  beq         $v1, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BBC74u;
    {
        const bool branch_taken_0x1bbc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x1BBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC74u;
        // 0x1bbc78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc74) {
            ctx->pc = 0x1BBC88u;
            goto label_1bbc88;
        }
    }
    ctx->pc = 0x1BBC7Cu;
    // 0x1bbc7c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1bbc7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc80: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1bbc80u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1bbc84: 0x2579021  addu        $s2, $s2, $s7
    ctx->pc = 0x1bbc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
label_1bbc88:
    // 0x1bbc88: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x1bbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1bbc8c: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x1bbc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1bbc90: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1bbc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bbc94: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1bbc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bbc98: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1bbc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1bbc9c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1bbc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1bbca0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x1bbca0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x1bbca4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BBCA4u;
    {
        const bool branch_taken_0x1bbca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCA4u;
        // 0x1bbca8: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbca4) {
            ctx->pc = 0x1BBC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bbc50;
        }
    }
    ctx->pc = 0x1BBCACu;
label_1bbcac:
    // 0x1bbcac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BBCACu;
    {
        const bool branch_taken_0x1bbcac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCACu;
        // 0x1bbcb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcac) {
            ctx->pc = 0x1BBCD0u;
            goto label_1bbcd0;
        }
    }
    ctx->pc = 0x1BBCB4u;
    // 0x1bbcb4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bbcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bbcb8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BBCB8u;
    {
        const bool branch_taken_0x1bbcb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCB8u;
        // 0x1bbcbc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcb8) {
            ctx->pc = 0x1BBCD0u;
            goto label_1bbcd0;
        }
    }
    ctx->pc = 0x1BBCC0u;
    // 0x1bbcc0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBCC0u;
    {
        const bool branch_taken_0x1bbcc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCC0u;
        // 0x1bbcc4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcc0) {
            ctx->pc = 0x1BBCD0u;
            goto label_1bbcd0;
        }
    }
    ctx->pc = 0x1BBCC8u;
    // 0x1bbcc8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBCC8u;
    {
        const bool branch_taken_0x1bbcc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCC8u;
        // 0x1bbccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcc8) {
            ctx->pc = 0x1BBCD8u;
            goto label_1bbcd8;
        }
    }
    ctx->pc = 0x1BBCD0u;
label_1bbcd0:
    // 0x1bbcd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbcd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bbcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bbcd8:
    // 0x1bbcd8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBCD8u;
    {
        const bool branch_taken_0x1bbcd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCD8u;
        // 0x1bbcdc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcd8) {
            ctx->pc = 0x1BBCF8u;
            goto label_1bbcf8;
        }
    }
    ctx->pc = 0x1BBCE0u;
    // 0x1bbce0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BBCE0u;
    {
        const bool branch_taken_0x1bbce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCE0u;
        // 0x1bbce4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbce0) {
            ctx->pc = 0x1BBD08u;
            goto label_1bbd08;
        }
    }
    ctx->pc = 0x1BBCE8u;
    // 0x1bbce8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BBCE8u;
    SET_GPR_U32(ctx, 31, 0x1BBCF0u);
    ctx->pc = 0x1BBCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCE8u;
    // 0x1bbcec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BBCE8u, 0x1BBCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBCF0u;
label_1bbcf0:
    // 0x1bbcf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BBCF0u;
    {
        const bool branch_taken_0x1bbcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCF0u;
        // 0x1bbcf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcf0) {
            ctx->pc = 0x1BBD08u;
            goto label_1bbd08;
        }
    }
    ctx->pc = 0x1BBCF8u;
label_1bbcf8:
    // 0x1bbcf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BBCF8u;
    {
        const bool branch_taken_0x1bbcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBCF8u;
        // 0x1bbcfc: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbcf8) {
            ctx->pc = 0x1BBD0Cu;
            goto label_1bbd0c;
        }
    }
    ctx->pc = 0x1BBD00u;
    // 0x1bbd00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BBD00u;
    SET_GPR_U32(ctx, 31, 0x1BBD08u);
    ctx->pc = 0x1BBD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD00u;
    // 0x1bbd04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BBD00u, 0x1BBD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD08u;
label_1bbd08:
    // 0x1bbd08: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1bbd08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_1bbd0c:
    // 0x1bbd0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BBD0Cu;
    {
        const bool branch_taken_0x1bbd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD0Cu;
        // 0x1bbd10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd0c) {
            ctx->pc = 0x1BBD58u;
            goto label_1bbd58;
        }
    }
    ctx->pc = 0x1BBD14u;
    // 0x1bbd14: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1bbd14u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1bbd18: 0x27b30024  addiu       $s3, $sp, 0x24
    ctx->pc = 0x1bbd18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1bbd1c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1bbd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1bbd20:
    // 0x1bbd20: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x1bbd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1bbd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd28: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1bbd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1bbd2c: 0x2685f018  addiu       $a1, $s4, -0xFE8
    ctx->pc = 0x1bbd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963224));
    // 0x1bbd30: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1bbd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1bbd34: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1bbd34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bbd38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBD38u;
    SET_GPR_U32(ctx, 31, 0x1BBD40u);
    ctx->pc = 0x1BBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD38u;
    // 0x1bbd3c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBD38u, 0x1BBD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD40u;
label_1bbd40:
    // 0x1bbd40: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1bbd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bbd44: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1bbd44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbd48: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1bbd48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bbd4c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x1bbd4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bbd50: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1BBD50u;
    {
        const bool branch_taken_0x1bbd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD50u;
        // 0x1bbd54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd50) {
            ctx->pc = 0x1BBD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bbd20;
        }
    }
    ctx->pc = 0x1BBD58u;
label_1bbd58:
    // 0x1bbd58: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1bbd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1bbd5c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1bbd5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1bbd60:
    // 0x1bbd60: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x1BBD60u;
    SET_GPR_U32(ctx, 31, 0x1BBD68u);
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x1BBD60u, 0x1BBD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD68u;
label_1bbd68:
    // 0x1bbd68: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1bbd68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bbd6c: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1BBD6Cu;
    {
        const bool branch_taken_0x1bbd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBD6Cu;
        // 0x1bbd70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbd6c) {
            ctx->pc = 0x1BBBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bbbe0;
        }
    }
    ctx->pc = 0x1BBD74u;
label_1bbd74:
    // 0x1bbd74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bbd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bbd78:
    // 0x1bbd78: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x1bbd78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1bbd7c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x1bbd7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1bbd80: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x1bbd80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1bbd84: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x1bbd84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1bbd88: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x1bbd88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1bbd8c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x1bbd8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1bbd90: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x1bbd90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1bbd94: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x1bbd94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1bbd98: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x1bbd98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1bbd9c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1bbd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1bbda0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDA0u;
        // 0x1bbda4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBDA8u;
}
