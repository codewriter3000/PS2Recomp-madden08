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

// Function: FUN_00284f18
// Address: 0x284f18 - 0x285488
void FUN_00284f18_0x284f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00284f18_0x284f18");
#endif

    switch (ctx->pc) {
        case 0x284f64u: goto label_284f64;
        case 0x284f74u: goto label_284f74;
        case 0x284f94u: goto label_284f94;
        case 0x284fa4u: goto label_284fa4;
        case 0x284fc8u: goto label_284fc8;
        case 0x284fd4u: goto label_284fd4;
        case 0x284fe4u: goto label_284fe4;
        case 0x285094u: goto label_285094;
        case 0x2850ccu: goto label_2850cc;
        case 0x2850f0u: goto label_2850f0;
        case 0x285104u: goto label_285104;
        case 0x285138u: goto label_285138;
        case 0x28514cu: goto label_28514c;
        case 0x28516cu: goto label_28516c;
        case 0x285180u: goto label_285180;
        case 0x2851a4u: goto label_2851a4;
        case 0x2851d0u: goto label_2851d0;
        case 0x2851d8u: goto label_2851d8;
        case 0x2852d8u: goto label_2852d8;
        case 0x28530cu: goto label_28530c;
        case 0x285334u: goto label_285334;
        case 0x28534cu: goto label_28534c;
        case 0x285370u: goto label_285370;
        case 0x2853a4u: goto label_2853a4;
        case 0x285438u: goto label_285438;
        case 0x28545cu: goto label_28545c;
        default: break;
    }

    ctx->pc = 0x284f18u;

    // 0x284f18: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x284f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x284f1c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x284f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x284f20: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x284f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x284f24: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x284f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x284f28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x284f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284f2c: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x284f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x284f30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x284f30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284f34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x284f34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284f38: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x284f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x284f3c: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x284f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x284f40: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x284f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x284f44: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x284f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x284f48: 0xaf92f5ac  sw          $s2, -0xA54($gp)
    ctx->pc = 0x284f48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964652), GPR_U32(ctx, 18));
    // 0x284f4c: 0xaf94f5b0  sw          $s4, -0xA50($gp)
    ctx->pc = 0x284f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964656), GPR_U32(ctx, 20));
    // 0x284f50: 0xaf93f5d8  sw          $s3, -0xA28($gp)
    ctx->pc = 0x284f50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964696), GPR_U32(ctx, 19));
    // 0x284f54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x284F54u;
    {
        const bool branch_taken_0x284f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F54u;
        // 0x284f58: 0xaf87f5a0  sw          $a3, -0xA60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964640), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284f54) {
            ctx->pc = 0x284F80u;
            goto label_284f80;
        }
    }
    ctx->pc = 0x284F5Cu;
    // 0x284f5c: 0xc079a5c  jal         func_1E6970
    ctx->pc = 0x284F5Cu;
    SET_GPR_U32(ctx, 31, 0x284F64u);
    ctx->pc = 0x1E6970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6970u, 0x284F5Cu, 0x284F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284F64u;
label_284f64:
    // 0x284f64: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x284F64u;
    {
        const bool branch_taken_0x284f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F64u;
        // 0x284f68: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284f64) {
            ctx->pc = 0x284FE8u;
            goto label_284fe8;
        }
    }
    ctx->pc = 0x284F6Cu;
    // 0x284f6c: 0xc079a48  jal         func_1E6920
    ctx->pc = 0x284F6Cu;
    SET_GPR_U32(ctx, 31, 0x284F74u);
    ctx->pc = 0x1E6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6920u, 0x284F6Cu, 0x284F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284F74u;
label_284f74:
    // 0x284f74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x284f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284f78: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x284F78u;
    {
        const bool branch_taken_0x284f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F78u;
        // 0x284f7c: 0xa383f5ee  sb          $v1, -0xA12($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964718), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284f78) {
            ctx->pc = 0x284FE4u;
            goto label_284fe4;
        }
    }
    ctx->pc = 0x284F80u;
label_284f80:
    // 0x284f80: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x284f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x284f84: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x284F84u;
    {
        const bool branch_taken_0x284f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F84u;
        // 0x284f88: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284f84) {
            ctx->pc = 0x284FE8u;
            goto label_284fe8;
        }
    }
    ctx->pc = 0x284F8Cu;
    // 0x284f8c: 0xc0718de  jal         func_1C6378
    ctx->pc = 0x284F8Cu;
    SET_GPR_U32(ctx, 31, 0x284F94u);
    ctx->pc = 0x1C6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6378u, 0x284F8Cu, 0x284F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284F94u;
label_284f94:
    // 0x284f94: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x284F94u;
    {
        const bool branch_taken_0x284f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284F94u;
        // 0x284f98: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284f94) {
            ctx->pc = 0x284FE8u;
            goto label_284fe8;
        }
    }
    ctx->pc = 0x284F9Cu;
    // 0x284f9c: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x284F9Cu;
    SET_GPR_U32(ctx, 31, 0x284FA4u);
    ctx->pc = 0x284FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284F9Cu;
    // 0x284fa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x284F9Cu, 0x284FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284FA4u;
label_284fa4:
    // 0x284fa4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x284fa4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x284fa8: 0x16300008  bne         $s1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x284FA8u;
    {
        const bool branch_taken_0x284fa8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x284FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284FA8u;
        // 0x284fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284fa8) {
            ctx->pc = 0x284FCCu;
            goto label_284fcc;
        }
    }
    ctx->pc = 0x284FB0u;
    // 0x284fb0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x284fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x284fb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x284fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284fb8: 0x24a54488  addiu       $a1, $a1, 0x4488
    ctx->pc = 0x284fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17544));
    // 0x284fbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x284fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284fc0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x284FC0u;
    SET_GPR_U32(ctx, 31, 0x284FC8u);
    ctx->pc = 0x284FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284FC0u;
    // 0x284fc4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x284FC0u, 0x284FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284FC8u;
label_284fc8:
    // 0x284fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x284fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_284fcc:
    // 0x284fcc: 0xc07179e  jal         func_1C5E78
    ctx->pc = 0x284FCCu;
    SET_GPR_U32(ctx, 31, 0x284FD4u);
    ctx->pc = 0x284FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284FCCu;
    // 0x284fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x284FCCu, 0x284FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284FD4u;
label_284fd4:
    // 0x284fd4: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x284FD4u;
    {
        const bool branch_taken_0x284fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x284FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284FD4u;
        // 0x284fd8: 0xa390f5ed  sb          $s0, -0xA13($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964717), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284fd4) {
            ctx->pc = 0x284FE4u;
            goto label_284fe4;
        }
    }
    ctx->pc = 0x284FDCu;
    // 0x284fdc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x284FDCu;
    SET_GPR_U32(ctx, 31, 0x284FE4u);
    ctx->pc = 0x284FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284FDCu;
    // 0x284fe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x284FDCu, 0x284FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284FE4u;
label_284fe4:
    // 0x284fe4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x284fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_284fe8:
    // 0x284fe8: 0x1242011e  beq         $s2, $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x284FE8u;
    {
        const bool branch_taken_0x284fe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x284FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284FE8u;
        // 0x284fec: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284fe8) {
            ctx->pc = 0x285464u;
            goto label_285464;
        }
    }
    ctx->pc = 0x284FF0u;
    // 0x284ff0: 0x1282011c  beq         $s4, $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x284FF0u;
    {
        const bool branch_taken_0x284ff0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x284FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284FF0u;
        // 0x284ff4: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284ff0) {
            ctx->pc = 0x285464u;
            goto label_285464;
        }
    }
    ctx->pc = 0x284FF8u;
    // 0x284ff8: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x284ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x284ffc: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x284ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x285000: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x285000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x285004: 0x27aa0098  addiu       $t2, $sp, 0x98
    ctx->pc = 0x285004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x285008: 0x27ab009c  addiu       $t3, $sp, 0x9C
    ctx->pc = 0x285008u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x28500c: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x28500cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x285010: 0x27a3007c  addiu       $v1, $sp, 0x7C
    ctx->pc = 0x285010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x285014: 0x27b000c4  addiu       $s0, $sp, 0xC4
    ctx->pc = 0x285014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x285018: 0x27ac00a0  addiu       $t4, $sp, 0xA0
    ctx->pc = 0x285018u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28501c: 0x27ad00a4  addiu       $t5, $sp, 0xA4
    ctx->pc = 0x28501cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x285020: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x285020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x285024: 0x27af00c0  addiu       $t7, $sp, 0xC0
    ctx->pc = 0x285024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x285028: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x285028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x28502c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x28502cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x285030: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285034: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x285034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x285038: 0x24a54498  addiu       $a1, $a1, 0x4498
    ctx->pc = 0x285038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17560));
    // 0x28503c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x28503cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x285040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285044: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x285044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x285048: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x285048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x28504c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x28504cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x285050: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x285050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x285054: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x285054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x285058: 0x27a800bc  addiu       $t0, $sp, 0xBC
    ctx->pc = 0x285058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x28505c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x28505cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x285060: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x285060u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x285064: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x285064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x285068: 0x27aa0074  addiu       $t2, $sp, 0x74
    ctx->pc = 0x285068u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x28506c: 0xaf82f5a4  sw          $v0, -0xA5C($gp)
    ctx->pc = 0x28506cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 2));
    // 0x285070: 0x27ab0078  addiu       $t3, $sp, 0x78
    ctx->pc = 0x285070u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x285074: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x285074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x285078: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x285078u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28507c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x28507cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x285080: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x285080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x285084: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x285084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x285088: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x285088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x28508c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28508Cu;
    SET_GPR_U32(ctx, 31, 0x285094u);
    ctx->pc = 0x285090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28508Cu;
    // 0x285090: 0xafb20068  sw          $s2, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28508Cu, 0x285094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285094u;
label_285094:
    // 0x285094: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x285094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x285098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x285098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28509c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x28509cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2850a0: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x2850A0u;
    {
        const bool branch_taken_0x2850a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2850A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2850A0u;
        // 0x2850a4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2850a0) {
            ctx->pc = 0x2852DCu;
            goto label_2852dc;
        }
    }
    ctx->pc = 0x2850A8u;
    // 0x2850a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2850a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2850ac: 0x244246e0  addiu       $v0, $v0, 0x46E0
    ctx->pc = 0x2850acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18144));
    // 0x2850b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2850b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2850b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2850b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2850b8: 0x800008  jr          $a0
    ctx->pc = 0x2850B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2850C0u: goto label_2850c0;
            case 0x2850F8u: goto label_2850f8;
            case 0x285140u: goto label_285140;
            case 0x285174u: goto label_285174;
            case 0x2851ACu: goto label_2851ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2850B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2850C0u;
label_2850c0:
    // 0x2850c0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x2850c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x2850c4: 0xc079e7e  jal         func_1E79F8
    ctx->pc = 0x2850C4u;
    SET_GPR_U32(ctx, 31, 0x2850CCu);
    ctx->pc = 0x2850C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2850C4u;
    // 0x2850c8: 0x24843748  addiu       $a0, $a0, 0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E79F8u, 0x2850C4u, 0x2850CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2850CCu;
label_2850cc:
    // 0x2850cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2850ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2850d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850d4: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x2850d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2850d8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2850d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850dc: 0x2789f5c0  addiu       $t1, $gp, -0xA40
    ctx->pc = 0x2850dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964672));
    // 0x2850e0: 0x278af5cc  addiu       $t2, $gp, -0xA34
    ctx->pc = 0x2850e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964684));
    // 0x2850e4: 0x278bf5d8  addiu       $t3, $gp, -0xA28
    ctx->pc = 0x2850e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964696));
    // 0x2850e8: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x2850E8u;
    SET_GPR_U32(ctx, 31, 0x2850F0u);
    ctx->pc = 0x2850ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2850E8u;
    // 0x2850ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x2850E8u, 0x2850F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2850F0u;
label_2850f0:
    // 0x2850f0: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x2850F0u;
    {
        const bool branch_taken_0x2850f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2850F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2850F0u;
        // 0x2850f4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2850f0) {
            ctx->pc = 0x2852E0u;
            goto label_2852e0;
        }
    }
    ctx->pc = 0x2850F8u;
label_2850f8:
    // 0x2850f8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x2850f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x2850fc: 0xc079e7e  jal         func_1E79F8
    ctx->pc = 0x2850FCu;
    SET_GPR_U32(ctx, 31, 0x285104u);
    ctx->pc = 0x285100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2850FCu;
    // 0x285100: 0x24843748  addiu       $a0, $a0, 0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E79F8u, 0x2850FCu, 0x285104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285104u;
label_285104:
    // 0x285104: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x285104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x285108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28510c: 0xaf82f5d8  sw          $v0, -0xA28($gp)
    ctx->pc = 0x28510cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964696), GPR_U32(ctx, 2));
    // 0x285110: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x285110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x285114: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x285114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x285118: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x285118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28511c: 0xaf80f5cc  sw          $zero, -0xA34($gp)
    ctx->pc = 0x28511cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964684), GPR_U32(ctx, 0));
    // 0x285120: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x285120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x285124: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x285124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x285128: 0x8c460070  lw          $a2, 0x70($v0)
    ctx->pc = 0x285128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x28512c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x28512cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x285130: 0xc079a2e  jal         func_1E68B8
    ctx->pc = 0x285130u;
    SET_GPR_U32(ctx, 31, 0x285138u);
    ctx->pc = 0x285134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285130u;
    // 0x285134: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B8u, 0x285130u, 0x285138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285138u;
label_285138:
    // 0x285138: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x285138u;
    {
        const bool branch_taken_0x285138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285138u;
        // 0x28513c: 0xaf82f5c0  sw          $v0, -0xA40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285138) {
            ctx->pc = 0x2852DCu;
            goto label_2852dc;
        }
    }
    ctx->pc = 0x285140u;
label_285140:
    // 0x285140: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x285140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x285144: 0xc078bcc  jal         func_1E2F30
    ctx->pc = 0x285144u;
    SET_GPR_U32(ctx, 31, 0x28514Cu);
    ctx->pc = 0x285148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285144u;
    // 0x285148: 0x24843748  addiu       $a0, $a0, 0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F30u, 0x285144u, 0x28514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28514Cu;
label_28514c:
    // 0x28514c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28514cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285150: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x285150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x285154: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x285154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285158: 0x2788f5c0  addiu       $t0, $gp, -0xA40
    ctx->pc = 0x285158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964672));
    // 0x28515c: 0x2789f5cc  addiu       $t1, $gp, -0xA34
    ctx->pc = 0x28515cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964684));
    // 0x285160: 0x278af5d8  addiu       $t2, $gp, -0xA28
    ctx->pc = 0x285160u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964696));
    // 0x285164: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x285164u;
    SET_GPR_U32(ctx, 31, 0x28516Cu);
    ctx->pc = 0x285168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285164u;
    // 0x285168: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x285164u, 0x28516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28516Cu;
label_28516c:
    // 0x28516c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x28516Cu;
    {
        const bool branch_taken_0x28516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28516Cu;
        // 0x285170: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28516c) {
            ctx->pc = 0x2852E0u;
            goto label_2852e0;
        }
    }
    ctx->pc = 0x285174u;
label_285174:
    // 0x285174: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x285174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x285178: 0xc0720d6  jal         func_1C8358
    ctx->pc = 0x285178u;
    SET_GPR_U32(ctx, 31, 0x285180u);
    ctx->pc = 0x28517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285178u;
    // 0x28517c: 0x24843748  addiu       $a0, $a0, 0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8358u, 0x285178u, 0x285180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285180u;
label_285180:
    // 0x285180: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x285180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285184: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x285184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x285188: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x285188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28518c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28518cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285190: 0x2789f5c0  addiu       $t1, $gp, -0xA40
    ctx->pc = 0x285190u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964672));
    // 0x285194: 0x278af5cc  addiu       $t2, $gp, -0xA34
    ctx->pc = 0x285194u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964684));
    // 0x285198: 0x278bf5d8  addiu       $t3, $gp, -0xA28
    ctx->pc = 0x285198u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964696));
    // 0x28519c: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x28519Cu;
    SET_GPR_U32(ctx, 31, 0x2851A4u);
    ctx->pc = 0x2851A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28519Cu;
    // 0x2851a0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x28519Cu, 0x2851A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2851A4u;
label_2851a4:
    // 0x2851a4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2851A4u;
    {
        const bool branch_taken_0x2851a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2851A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2851A4u;
        // 0x2851a8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2851a4) {
            ctx->pc = 0x2852E0u;
            goto label_2852e0;
        }
    }
    ctx->pc = 0x2851ACu;
label_2851ac:
    // 0x2851ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2851acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2851b0: 0x278bf5d8  addiu       $t3, $gp, -0xA28
    ctx->pc = 0x2851b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964696));
    // 0x2851b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2851b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2851b8: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2851b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2851bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2851bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2851c0: 0x2789f5c0  addiu       $t1, $gp, -0xA40
    ctx->pc = 0x2851c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964672));
    // 0x2851c4: 0x278af5cc  addiu       $t2, $gp, -0xA34
    ctx->pc = 0x2851c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964684));
    // 0x2851c8: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x2851C8u;
    SET_GPR_U32(ctx, 31, 0x2851D0u);
    ctx->pc = 0x2851CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2851C8u;
    // 0x2851cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x2851C8u, 0x2851D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2851D0u;
label_2851d0:
    // 0x2851d0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2851D0u;
    SET_GPR_U32(ctx, 31, 0x2851D8u);
    ctx->pc = 0x2851D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2851D0u;
    // 0x2851d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2851D0u, 0x2851D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2851D8u;
label_2851d8:
    // 0x2851d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2851d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2851dc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2851dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2851e0: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x2851e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2851e4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2851E4u;
    {
        const bool branch_taken_0x2851e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2851E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2851E4u;
        // 0x2851e8: 0x244b42f0  addiu       $t3, $v0, 0x42F0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 17136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2851e4) {
            ctx->pc = 0x2851F8u;
            goto label_2851f8;
        }
    }
    ctx->pc = 0x2851ECu;
    // 0x2851ec: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x2851ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x2851f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2851F0u;
    {
        const bool branch_taken_0x2851f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2851F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2851F0u;
        // 0x2851f4: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2851f0) {
            ctx->pc = 0x285220u;
            goto label_285220;
        }
    }
    ctx->pc = 0x2851F8u;
label_2851f8:
    // 0x2851f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2851f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2851fc: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2851fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x285200: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x285200u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x285204: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x285204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x285208: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x285208u;
    {
        const bool branch_taken_0x285208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x285208) {
            ctx->pc = 0x28520Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285208u;
            // 0x28520c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x285210u;
            goto label_285210;
        }
    }
    ctx->pc = 0x285210u;
label_285210:
    // 0x285210: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x285210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x285214: 0x2010  mfhi        $a0
    ctx->pc = 0x285214u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x285218: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x285218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x28521c: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x28521cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_285220:
    // 0x285220: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x285220u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x285224: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x285224u;
    {
        const bool branch_taken_0x285224 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x285228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285224u;
        // 0x285228: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285224) {
            ctx->pc = 0x28524Cu;
            goto label_28524c;
        }
    }
    ctx->pc = 0x28522Cu;
    // 0x28522c: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x28522cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x285230: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x285230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x285234: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x285234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x285238: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x285238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x28523c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x28523cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x285240: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x285240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x285244: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x285244u;
    {
        const bool branch_taken_0x285244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285244u;
        // 0x285248: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285244) {
            ctx->pc = 0x285290u;
            goto label_285290;
        }
    }
    ctx->pc = 0x28524Cu;
label_28524c:
    // 0x28524c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x28524cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x285250: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x285250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x285254: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x285254u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x285258: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x285258u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x28525c: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x28525cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x285260: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x285260u;
    {
        const bool branch_taken_0x285260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x285260) {
            ctx->pc = 0x285264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285260u;
            // 0x285264: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x285268u;
            goto label_285268;
        }
    }
    ctx->pc = 0x285268u;
label_285268:
    // 0x285268: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x285268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28526c: 0x1012  mflo        $v0
    ctx->pc = 0x28526cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x285270: 0x3010  mfhi        $a2
    ctx->pc = 0x285270u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x285274: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x285274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x285278: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x285278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x28527c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28527cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x285280: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x285280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x285284: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x285284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x285288: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x285288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x28528c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x28528cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_285290:
    // 0x285290: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x285290u;
    {
        const bool branch_taken_0x285290 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x285294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285290u;
        // 0x285294: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285290) {
            ctx->pc = 0x2852A8u;
            goto label_2852a8;
        }
    }
    ctx->pc = 0x285298u;
    // 0x285298: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x285298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28529c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x28529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2852a0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2852A0u;
    {
        const bool branch_taken_0x2852a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2852a0) {
            ctx->pc = 0x2852A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2852A0u;
            // 0x2852a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2852A8u;
            goto label_2852a8;
        }
    }
    ctx->pc = 0x2852A8u;
label_2852a8:
    // 0x2852a8: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2852A8u;
    {
        const bool branch_taken_0x2852a8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2852ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2852A8u;
        // 0x2852ac: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2852a8) {
            ctx->pc = 0x2852C0u;
            goto label_2852c0;
        }
    }
    ctx->pc = 0x2852B0u;
    // 0x2852b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2852b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2852b4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2852b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2852b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2852B8u;
    {
        const bool branch_taken_0x2852b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2852b8) {
            ctx->pc = 0x2852BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2852B8u;
            // 0x2852bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2852C0u;
            goto label_2852c0;
        }
    }
    ctx->pc = 0x2852C0u;
label_2852c0:
    // 0x2852c0: 0x34860054  ori         $a2, $a0, 0x54
    ctx->pc = 0x2852c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x2852c4: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x2852c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2852c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2852c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2852cc: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x2852ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2852d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2852D0u;
    SET_GPR_U32(ctx, 31, 0x2852D8u);
    ctx->pc = 0x2852D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2852D0u;
    // 0x2852d4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2852D0u, 0x2852D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2852D8u;
label_2852d8:
    // 0x2852d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2852d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2852dc:
    // 0x2852dc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2852dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2852e0:
    // 0x2852e0: 0x56620001  bnel        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2852E0u;
    {
        const bool branch_taken_0x2852e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2852e0) {
            ctx->pc = 0x2852E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2852E0u;
            // 0x2852e4: 0xaf93f5d8  sw          $s3, -0xA28($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294964696), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2852E8u;
            goto label_2852e8;
        }
    }
    ctx->pc = 0x2852E8u;
label_2852e8:
    // 0x2852e8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2852E8u;
    {
        const bool branch_taken_0x2852e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2852ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2852E8u;
        // 0x2852ec: 0x8f86f5c0  lw          $a2, -0xA40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2852e8) {
            ctx->pc = 0x285310u;
            goto label_285310;
        }
    }
    ctx->pc = 0x2852F0u;
    // 0x2852f0: 0x8f84f5c0  lw          $a0, -0xA40($gp)
    ctx->pc = 0x2852f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x2852f4: 0x2788f5c0  addiu       $t0, $gp, -0xA40
    ctx->pc = 0x2852f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964672));
    // 0x2852f8: 0x8f85f5cc  lw          $a1, -0xA34($gp)
    ctx->pc = 0x2852f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x2852fc: 0x2789f5cc  addiu       $t1, $gp, -0xA34
    ctx->pc = 0x2852fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964684));
    // 0x285300: 0x8f86f5d8  lw          $a2, -0xA28($gp)
    ctx->pc = 0x285300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285304: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x285304u;
    SET_GPR_U32(ctx, 31, 0x28530Cu);
    ctx->pc = 0x285308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285304u;
    // 0x285308: 0x8fa700b8  lw          $a3, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x285304u, 0x28530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28530Cu;
label_28530c:
    // 0x28530c: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x28530cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
label_285310:
    // 0x285310: 0x27b000c8  addiu       $s0, $sp, 0xC8
    ctx->pc = 0x285310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x285314: 0x8f83f5cc  lw          $v1, -0xA34($gp)
    ctx->pc = 0x285314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x285318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x285318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28531c: 0x8f82f5d8  lw          $v0, -0xA28($gp)
    ctx->pc = 0x28531cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285320: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x285320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x285324: 0xaf86f5b4  sw          $a2, -0xA4C($gp)
    ctx->pc = 0x285324u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964660), GPR_U32(ctx, 6));
    // 0x285328: 0xaf83f5b8  sw          $v1, -0xA48($gp)
    ctx->pc = 0x285328u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964664), GPR_U32(ctx, 3));
    // 0x28532c: 0xc073b4a  jal         func_1CED28
    ctx->pc = 0x28532Cu;
    SET_GPR_U32(ctx, 31, 0x285334u);
    ctx->pc = 0x285330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28532Cu;
    // 0x285330: 0xaf82f5bc  sw          $v0, -0xA44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964668), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CED28u, 0x28532Cu, 0x285334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285334u;
label_285334:
    // 0x285334: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x285334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x285338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28533c: 0x8f82f5d8  lw          $v0, -0xA28($gp)
    ctx->pc = 0x28533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285340: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x285340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x285344: 0xc073b74  jal         func_1CEDD0
    ctx->pc = 0x285344u;
    SET_GPR_U32(ctx, 31, 0x28534Cu);
    ctx->pc = 0x285348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285344u;
    // 0x285348: 0xaf83f5c4  sw          $v1, -0xA3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964676), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDD0u, 0x285344u, 0x28534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28534Cu;
label_28534c:
    // 0x28534c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x28534cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x285350: 0x2787f5d4  addiu       $a3, $gp, -0xA2C
    ctx->pc = 0x285350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964692));
    // 0x285354: 0x8f85f5d8  lw          $a1, -0xA28($gp)
    ctx->pc = 0x285354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285358: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x285358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x28535c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x28535cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x285360: 0x8f84f5c0  lw          $a0, -0xA40($gp)
    ctx->pc = 0x285360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x285364: 0xaf80f5d0  sw          $zero, -0xA30($gp)
    ctx->pc = 0x285364u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964688), GPR_U32(ctx, 0));
    // 0x285368: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x285368u;
    SET_GPR_U32(ctx, 31, 0x285370u);
    ctx->pc = 0x28536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285368u;
    // 0x28536c: 0xaf83f5c8  sw          $v1, -0xA38($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964680), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x285368u, 0x285370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285370u;
label_285370:
    // 0x285370: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x285370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x285374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285378: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x285378u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x28537c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x28537cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x285380: 0x8f85f5c0  lw          $a1, -0xA40($gp)
    ctx->pc = 0x285380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x285384: 0x25081970  addiu       $t0, $t0, 0x1970
    ctx->pc = 0x285384u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6512));
    // 0x285388: 0x8f86f5cc  lw          $a2, -0xA34($gp)
    ctx->pc = 0x285388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x28538c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28538cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285390: 0x8f87f5d8  lw          $a3, -0xA28($gp)
    ctx->pc = 0x285390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x285394: 0x25291990  addiu       $t1, $t1, 0x1990
    ctx->pc = 0x285394u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6544));
    // 0x285398: 0xaf82f5dc  sw          $v0, -0xA24($gp)
    ctx->pc = 0x285398u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964700), GPR_U32(ctx, 2));
    // 0x28539c: 0xc068226  jal         func_1A0898
    ctx->pc = 0x28539Cu;
    SET_GPR_U32(ctx, 31, 0x2853A4u);
    ctx->pc = 0x2853A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28539Cu;
    // 0x2853a0: 0xaf83f5e0  sw          $v1, -0xA20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964704), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0898u, 0x28539Cu, 0x2853A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2853A4u;
label_2853a4:
    // 0x2853a4: 0x8fa800c0  lw          $t0, 0xC0($sp)
    ctx->pc = 0x2853a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2853a8: 0x2d02003c  sltiu       $v0, $t0, 0x3C
    ctx->pc = 0x2853a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x2853ac: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2853ACu;
    {
        const bool branch_taken_0x2853ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2853ac) {
            ctx->pc = 0x2853B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2853ACu;
            // 0x2853b0: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2853ECu;
            goto label_2853ec;
        }
    }
    ctx->pc = 0x2853B4u;
    // 0x2853b4: 0x2502ffc4  addiu       $v0, $t0, -0x3C
    ctx->pc = 0x2853b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967236));
    // 0x2853b8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x2853b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2853bc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2853BCu;
    {
        const bool branch_taken_0x2853bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2853bc) {
            ctx->pc = 0x2853C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2853BCu;
            // 0x2853c0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2853ECu;
            goto label_2853ec;
        }
    }
    ctx->pc = 0x2853C4u;
    // 0x2853c4: 0x2502ffba  addiu       $v0, $t0, -0x46
    ctx->pc = 0x2853c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967226));
    // 0x2853c8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x2853c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2853cc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2853CCu;
    {
        const bool branch_taken_0x2853cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2853cc) {
            ctx->pc = 0x2853D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2853CCu;
            // 0x2853d0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2853ECu;
            goto label_2853ec;
        }
    }
    ctx->pc = 0x2853D4u;
    // 0x2853d4: 0x2502ffb4  addiu       $v0, $t0, -0x4C
    ctx->pc = 0x2853d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967220));
    // 0x2853d8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x2853d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2853dc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2853DCu;
    {
        const bool branch_taken_0x2853dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2853dc) {
            ctx->pc = 0x2853E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2853DCu;
            // 0x2853e0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2853ECu;
            goto label_2853ec;
        }
    }
    ctx->pc = 0x2853E4u;
    // 0x2853e4: 0x2510ffae  addiu       $s0, $t0, -0x52
    ctx->pc = 0x2853e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967214));
    // 0x2853e8: 0x2e100008  sltiu       $s0, $s0, 0x8
    ctx->pc = 0x2853e8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2853ec:
    // 0x2853ec: 0x9382f5ec  lbu         $v0, -0xA14($gp)
    ctx->pc = 0x2853ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964716)));
    // 0x2853f0: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2853F0u;
    {
        const bool branch_taken_0x2853f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2853f0) {
            ctx->pc = 0x2853F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2853F0u;
            // 0x2853f4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285468u;
            goto label_285468;
        }
    }
    ctx->pc = 0x2853F8u;
    // 0x2853f8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2853f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2853fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2853fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x285400: 0x24835788  addiu       $v1, $a0, 0x5788
    ctx->pc = 0x285400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22408));
    // 0x285404: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x285404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x285408: 0xac805788  sw          $zero, 0x5788($a0)
    ctx->pc = 0x285408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885788u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885788u, _value); } while (0);
    // 0x28540c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28540cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x285410: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285414: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x285414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285418: 0x24a54618  addiu       $a1, $a1, 0x4618
    ctx->pc = 0x285418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17944));
    // 0x28541c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x28541cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x885790u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885790u, _value); } while (0);
    // 0x285420: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x285420u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88578Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88578Cu, _value); } while (0);
    // 0x285424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285428: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x285428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885794u, _value); } while (0);
    // 0x28542c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x28542cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285430u;
    SET_GPR_U32(ctx, 31, 0x285438u);
    ctx->pc = 0x285434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285430u;
    // 0x285434: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285430u, 0x285438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285438u;
label_285438:
    // 0x285438: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28543c: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x28543cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x285440: 0x24a54678  addiu       $a1, $a1, 0x4678
    ctx->pc = 0x285440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18040));
    // 0x285444: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x285444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28544c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x28544cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x285450: 0x24c62ef8  addiu       $a2, $a2, 0x2EF8
    ctx->pc = 0x285450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12024));
    // 0x285454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285454u;
    SET_GPR_U32(ctx, 31, 0x28545Cu);
    ctx->pc = 0x285458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285454u;
    // 0x285458: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285454u, 0x28545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28545Cu;
label_28545c:
    // 0x28545c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28545cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285460: 0xa383f5ec  sb          $v1, -0xA14($gp)
    ctx->pc = 0x285460u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964716), (uint8_t)GPR_U32(ctx, 3));
label_285464:
    // 0x285464: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x285464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_285468:
    // 0x285468: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x285468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x28546c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x28546cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x285470: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x285470u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x285474: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x285474u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x285478: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x285478u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28547c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x28547cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x285480: 0x3e00008  jr          $ra
    ctx->pc = 0x285480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285480u;
        // 0x285484: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285488u;
}
