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

// Function: FUN_00733e98
// Address: 0x733e98 - 0x734370
void FUN_00733e98_0x733e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00733e98_0x733e98");
#endif

    switch (ctx->pc) {
        case 0x733ee8u: goto label_733ee8;
        case 0x734018u: goto label_734018;
        case 0x734030u: goto label_734030;
        case 0x73405cu: goto label_73405c;
        case 0x734084u: goto label_734084;
        case 0x7340d0u: goto label_7340d0;
        case 0x734100u: goto label_734100;
        case 0x734128u: goto label_734128;
        case 0x734174u: goto label_734174;
        case 0x73417cu: goto label_73417c;
        case 0x73419cu: goto label_73419c;
        case 0x7341dcu: goto label_7341dc;
        case 0x7341e8u: goto label_7341e8;
        case 0x7341f4u: goto label_7341f4;
        case 0x73424cu: goto label_73424c;
        case 0x7342acu: goto label_7342ac;
        case 0x7342c4u: goto label_7342c4;
        case 0x7342ccu: goto label_7342cc;
        case 0x7342e8u: goto label_7342e8;
        default: break;
    }

    ctx->pc = 0x733e98u;

    // 0x733e98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x733e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x733e9c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x733e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x733ea0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x733ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x733ea4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x733ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733ea8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x733ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x733eac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x733eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733eb0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x733eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x733eb4: 0x24122000  addiu       $s2, $zero, 0x2000
    ctx->pc = 0x733eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x733eb8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x733eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x733ebc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x733ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x733ec0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x733ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x733ec4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x733ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x733ec8: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x733ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x733ecc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x733eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x733ed0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x733ED0u;
    {
        const bool branch_taken_0x733ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733ED0u;
        // 0x733ed4: 0x30b600ff  andi        $s6, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ed0) {
            ctx->pc = 0x733EE0u;
            goto label_733ee0;
        }
    }
    ctx->pc = 0x733ED8u;
    // 0x733ed8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x733ED8u;
    {
        const bool branch_taken_0x733ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733ED8u;
        // 0x733edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733ed8) {
            ctx->pc = 0x733EE8u;
            goto label_733ee8;
        }
    }
    ctx->pc = 0x733EE0u;
label_733ee0:
    // 0x733ee0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x733EE0u;
    SET_GPR_U32(ctx, 31, 0x733EE8u);
    ctx->pc = 0x733EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733EE0u;
    // 0x733ee4: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x733EE0u, 0x733EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733EE8u;
label_733ee8:
    // 0x733ee8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x733EE8u;
    {
        const bool branch_taken_0x733ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733ee8) {
            ctx->pc = 0x733EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733EE8u;
            // 0x733eec: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733F08u;
            goto label_733f08;
        }
    }
    ctx->pc = 0x733EF0u;
    // 0x733ef0: 0x56c00005  bnel        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x733EF0u;
    {
        const bool branch_taken_0x733ef0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x733ef0) {
            ctx->pc = 0x733EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733EF0u;
            // 0x733ef4: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733F08u;
            goto label_733f08;
        }
    }
    ctx->pc = 0x733EF8u;
    // 0x733ef8: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x733ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x733efc: 0x14400112  bnez        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x733EFCu;
    {
        const bool branch_taken_0x733efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x733F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733EFCu;
        // 0x733f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733efc) {
            ctx->pc = 0x734348u;
            goto label_734348;
        }
    }
    ctx->pc = 0x733F04u;
    // 0x733f04: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x733f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_733f08:
    // 0x733f08: 0x30822000  andi        $v0, $a0, 0x2000
    ctx->pc = 0x733f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x733f0c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x733F0Cu;
    {
        const bool branch_taken_0x733f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F0Cu;
        // 0x733f10: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f0c) {
            ctx->pc = 0x733F68u;
            goto label_733f68;
        }
    }
    ctx->pc = 0x733F14u;
    // 0x733f14: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733f18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x733F18u;
    {
        const bool branch_taken_0x733f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F18u;
        // 0x733f1c: 0x938254c0  lbu         $v0, 0x54C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f18) {
            ctx->pc = 0x733F28u;
            goto label_733f28;
        }
    }
    ctx->pc = 0x733F20u;
    // 0x733f20: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x733f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x733f24: 0x24122040  addiu       $s2, $zero, 0x2040
    ctx->pc = 0x733f24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8256));
label_733f28:
    // 0x733f28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733F28u;
    {
        const bool branch_taken_0x733f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F28u;
        // 0x733f2c: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f28) {
            ctx->pc = 0x733F48u;
            goto label_733f48;
        }
    }
    ctx->pc = 0x733F30u;
    // 0x733f30: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x733f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x733f34: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733f38: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x733F38u;
    {
        const bool branch_taken_0x733f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x733f38) {
            ctx->pc = 0x733F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733F38u;
            // 0x733f3c: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x733F60u;
            goto label_733f60;
        }
    }
    ctx->pc = 0x733F40u;
    // 0x733f40: 0x36100040  ori         $s0, $s0, 0x40
    ctx->pc = 0x733f40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x733f44: 0x36520200  ori         $s2, $s2, 0x200
    ctx->pc = 0x733f44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)512);
label_733f48:
    // 0x733f48: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x733f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x733f4c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x733f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x733f50: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733f54: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x733F54u;
    {
        const bool branch_taken_0x733f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733f54) {
            ctx->pc = 0x733F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733F54u;
            // 0x733f58: 0x8e22007c  lw          $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733FF0u;
            goto label_733ff0;
        }
    }
    ctx->pc = 0x733F5Cu;
    // 0x733f5c: 0x36100100  ori         $s0, $s0, 0x100
    ctx->pc = 0x733f5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
label_733f60:
    // 0x733f60: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x733F60u;
    {
        const bool branch_taken_0x733f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F60u;
        // 0x733f64: 0x36520400  ori         $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f60) {
            ctx->pc = 0x733FECu;
            goto label_733fec;
        }
    }
    ctx->pc = 0x733F68u;
label_733f68:
    // 0x733f68: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x733f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x733f6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x733F6Cu;
    {
        const bool branch_taken_0x733f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F6Cu;
        // 0x733f70: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f6c) {
            ctx->pc = 0x733F94u;
            goto label_733f94;
        }
    }
    ctx->pc = 0x733F74u;
    // 0x733f74: 0x24100200  addiu       $s0, $zero, 0x200
    ctx->pc = 0x733f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x733f78: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x733f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x733f7c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733f80: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x733F80u;
    {
        const bool branch_taken_0x733f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F80u;
        // 0x733f84: 0x24122100  addiu       $s2, $zero, 0x2100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f80) {
            ctx->pc = 0x733FECu;
            goto label_733fec;
        }
    }
    ctx->pc = 0x733F88u;
    // 0x733f88: 0x24100300  addiu       $s0, $zero, 0x300
    ctx->pc = 0x733f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x733f8c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x733F8Cu;
    {
        const bool branch_taken_0x733f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F8Cu;
        // 0x733f90: 0x24122500  addiu       $s2, $zero, 0x2500 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f8c) {
            ctx->pc = 0x733FECu;
            goto label_733fec;
        }
    }
    ctx->pc = 0x733F94u;
label_733f94:
    // 0x733f94: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x733f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x733f98: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x733F98u;
    {
        const bool branch_taken_0x733f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733F98u;
        // 0x733f9c: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733f98) {
            ctx->pc = 0x733FC0u;
            goto label_733fc0;
        }
    }
    ctx->pc = 0x733FA0u;
    // 0x733fa0: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x733fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x733fa4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x733fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x733fa8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733fac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x733FACu;
    {
        const bool branch_taken_0x733fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x733FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733FACu;
        // 0x733fb0: 0x24122080  addiu       $s2, $zero, 0x2080 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733fac) {
            ctx->pc = 0x733FECu;
            goto label_733fec;
        }
    }
    ctx->pc = 0x733FB4u;
    // 0x733fb4: 0x24100104  addiu       $s0, $zero, 0x104
    ctx->pc = 0x733fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x733fb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x733FB8u;
    {
        const bool branch_taken_0x733fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733FB8u;
        // 0x733fbc: 0x24122480  addiu       $s2, $zero, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733fb8) {
            ctx->pc = 0x733FECu;
            goto label_733fec;
        }
    }
    ctx->pc = 0x733FC0u;
label_733fc0:
    // 0x733fc0: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x733fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x733fc4: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x733FC4u;
    {
        const bool branch_taken_0x733fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x733fc4) {
            ctx->pc = 0x733FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733FC4u;
            // 0x733fc8: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733FE0u;
            goto label_733fe0;
        }
    }
    ctx->pc = 0x733FCCu;
    // 0x733fcc: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x733fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x733fd0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x733FD0u;
    {
        const bool branch_taken_0x733fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x733fd0) {
            ctx->pc = 0x733FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733FD0u;
            // 0x733fd4: 0x8e22007c  lw          $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733FF0u;
            goto label_733ff0;
        }
    }
    ctx->pc = 0x733FD8u;
    // 0x733fd8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x733fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x733fdc: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x733fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_733fe0:
    // 0x733fe0: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x733fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x733fe4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x733fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x733fe8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x733fe8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_733fec:
    // 0x733fec: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x733fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_733ff0:
    // 0x733ff0: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x733FF0u;
    {
        const bool branch_taken_0x733ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733ff0) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x733FF8u;
    // 0x733ff8: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x733ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x733ffc: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x733FFCu;
    {
        const bool branch_taken_0x733ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x733ffc) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x734004u;
    // 0x734004: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x734004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x734008: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x734008u;
    {
        const bool branch_taken_0x734008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734008) {
            ctx->pc = 0x73400Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734008u;
            // 0x73400c: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73413Cu;
            goto label_73413c;
        }
    }
    ctx->pc = 0x734010u;
    // 0x734010: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x734010u;
    SET_GPR_U32(ctx, 31, 0x734018u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x734010u, 0x734018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734018u;
label_734018:
    // 0x734018: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x734018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x73401c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73401cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x734020: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x734020u;
    {
        const bool branch_taken_0x734020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734020) {
            ctx->pc = 0x734024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734020u;
            // 0x734024: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73413Cu;
            goto label_73413c;
        }
    }
    ctx->pc = 0x734028u;
    // 0x734028: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x734028u;
    SET_GPR_U32(ctx, 31, 0x734030u);
    ctx->pc = 0x73402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734028u;
    // 0x73402c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x734028u, 0x734030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734030u;
label_734030:
    // 0x734030: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x734030u;
    {
        const bool branch_taken_0x734030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734030) {
            ctx->pc = 0x734034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734030u;
            // 0x734034: 0x8e23007c  lw          $v1, 0x7C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734048u;
            goto label_734048;
        }
    }
    ctx->pc = 0x734038u;
    // 0x734038: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x734038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x73403c: 0x54800042  bnel        $a0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x73403Cu;
    {
        const bool branch_taken_0x73403c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x73403c) {
            ctx->pc = 0x734040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73403Cu;
            // 0x734040: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734148u;
            goto label_734148;
        }
    }
    ctx->pc = 0x734044u;
    // 0x734044: 0x8e23007c  lw          $v1, 0x7C($s1)
    ctx->pc = 0x734044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_734048:
    // 0x734048: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x734048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x73404c: 0x5462003b  bnel        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x73404Cu;
    {
        const bool branch_taken_0x73404c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73404c) {
            ctx->pc = 0x734050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73404Cu;
            // 0x734050: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73413Cu;
            goto label_73413c;
        }
    }
    ctx->pc = 0x734054u;
    // 0x734054: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x734054u;
    SET_GPR_U32(ctx, 31, 0x73405Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x734054u, 0x73405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73405Cu;
label_73405c:
    // 0x73405c: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x73405cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x734060: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x734060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x734064: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734068: 0x0  nop
    ctx->pc = 0x734068u;
    // NOP
    // 0x73406c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73406cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734070: 0x0  nop
    ctx->pc = 0x734070u;
    // NOP
    // 0x734074: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x734074u;
    {
        const bool branch_taken_0x734074 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734074) {
            ctx->pc = 0x734078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734074u;
            // 0x734078: 0xc62100b4  lwc1        $f1, 0xB4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7340A4u;
            goto label_7340a4;
        }
    }
    ctx->pc = 0x73407Cu;
    // 0x73407c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x73407Cu;
    SET_GPR_U32(ctx, 31, 0x734084u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x73407Cu, 0x734084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734084u;
label_734084:
    // 0x734084: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x734084u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x734088: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x734088u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x73408c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x73408Cu;
    {
        const bool branch_taken_0x73408c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x734090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73408Cu;
        // 0x734090: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73408c) {
            ctx->pc = 0x73409Cu;
            goto label_73409c;
        }
    }
    ctx->pc = 0x734094u;
    // 0x734094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x734094u;
    {
        const bool branch_taken_0x734094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734094u;
        // 0x734098: 0x36108000  ori         $s0, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734094) {
            ctx->pc = 0x7340A0u;
            goto label_7340a0;
        }
    }
    ctx->pc = 0x73409Cu;
label_73409c:
    // 0x73409c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x73409cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_7340a0:
    // 0x7340a0: 0xc62100b4  lwc1        $f1, 0xB4($s1)
    ctx->pc = 0x7340a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7340a4:
    // 0x7340a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7340a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7340a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7340a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7340ac: 0x0  nop
    ctx->pc = 0x7340acu;
    // NOP
    // 0x7340b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7340b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7340b4: 0x0  nop
    ctx->pc = 0x7340b4u;
    // NOP
    // 0x7340b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7340B8u;
    {
        const bool branch_taken_0x7340b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7340b8) {
            ctx->pc = 0x7340C8u;
            goto label_7340c8;
        }
    }
    ctx->pc = 0x7340C0u;
    // 0x7340c0: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x7340c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x7340c4: 0x36520400  ori         $s2, $s2, 0x400
    ctx->pc = 0x7340c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
label_7340c8:
    // 0x7340c8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7340C8u;
    SET_GPR_U32(ctx, 31, 0x7340D0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7340C8u, 0x7340D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7340D0u;
label_7340d0:
    // 0x7340d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x7340d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7340d4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7340D4u;
    {
        const bool branch_taken_0x7340d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7340D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7340D4u;
        // 0x7340d8: 0x3c030240  lui         $v1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7340d4) {
            ctx->pc = 0x7340F8u;
            goto label_7340f8;
        }
    }
    ctx->pc = 0x7340DCu;
    // 0x7340dc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7340dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7340e0: 0x3c040200  lui         $a0, 0x200
    ctx->pc = 0x7340e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
    // 0x7340e4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7340e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7340e8: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7340E8u;
    {
        const bool branch_taken_0x7340e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7340e8) {
            ctx->pc = 0x7340F8u;
            goto label_7340f8;
        }
    }
    ctx->pc = 0x7340F0u;
    // 0x7340f0: 0x361000a0  ori         $s0, $s0, 0xA0
    ctx->pc = 0x7340f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)160);
    // 0x7340f4: 0x36520010  ori         $s2, $s2, 0x10
    ctx->pc = 0x7340f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
label_7340f8:
    // 0x7340f8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7340F8u;
    SET_GPR_U32(ctx, 31, 0x734100u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7340F8u, 0x734100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734100u;
label_734100:
    // 0x734100: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x734100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x734104: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x734104u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x734108: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x734108u;
    {
        const bool branch_taken_0x734108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734108u;
        // 0x73410c: 0x938254c0  lbu         $v0, 0x54C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734108) {
            ctx->pc = 0x734120u;
            goto label_734120;
        }
    }
    ctx->pc = 0x734110u;
    // 0x734110: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734110u;
    {
        const bool branch_taken_0x734110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734110) {
            ctx->pc = 0x734120u;
            goto label_734120;
        }
    }
    ctx->pc = 0x734118u;
    // 0x734118: 0x36100060  ori         $s0, $s0, 0x60
    ctx->pc = 0x734118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)96);
    // 0x73411c: 0x36520200  ori         $s2, $s2, 0x200
    ctx->pc = 0x73411cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)512);
label_734120:
    // 0x734120: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734120u;
    SET_GPR_U32(ctx, 31, 0x734128u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734120u, 0x734128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734128u;
label_734128:
    // 0x734128: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x734128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x73412c: 0x36421000  ori         $v0, $s2, 0x1000
    ctx->pc = 0x73412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
    // 0x734130: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x734130u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x734134: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x734134u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x734138: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x734138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_73413c:
    // 0x73413c: 0x50800039  beql        $a0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x73413Cu;
    {
        const bool branch_taken_0x73413c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x73413c) {
            ctx->pc = 0x734140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73413Cu;
            // 0x734140: 0x8e220080  lw          $v0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734224u;
            goto label_734224;
        }
    }
    ctx->pc = 0x734144u;
    // 0x734144: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x734144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_734148:
    // 0x734148: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x734148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x73414c: 0x36100800  ori         $s0, $s0, 0x800
    ctx->pc = 0x73414cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x734150: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x734150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x734154: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x734154u;
    {
        const bool branch_taken_0x734154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734154u;
        // 0x734158: 0x36520004  ori         $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734154) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x73415Cu;
    // 0x73415c: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x73415cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x734160: 0x36100800  ori         $s0, $s0, 0x800
    ctx->pc = 0x734160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x734164: 0x14820037  bne         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x734164u;
    {
        const bool branch_taken_0x734164 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x734168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734164u;
        // 0x734168: 0x36520004  ori         $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734164) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x73416Cu;
    // 0x73416c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73416Cu;
    SET_GPR_U32(ctx, 31, 0x734174u);
    ctx->pc = 0x734170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73416Cu;
    // 0x734170: 0x26240084  addiu       $a0, $s1, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73416Cu, 0x734174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734174u;
label_734174:
    // 0x734174: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x734174u;
    SET_GPR_U32(ctx, 31, 0x73417Cu);
    ctx->pc = 0x734178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734174u;
    // 0x734178: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x734174u, 0x73417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73417Cu;
label_73417c:
    // 0x73417c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x73417cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x734180: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x734180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x734184: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734184u;
    {
        const bool branch_taken_0x734184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734184) {
            ctx->pc = 0x734194u;
            goto label_734194;
        }
    }
    ctx->pc = 0x73418Cu;
    // 0x73418c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x73418Cu;
    {
        const bool branch_taken_0x73418c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73418Cu;
        // 0x734190: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73418c) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x734194u;
label_734194:
    // 0x734194: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x734194u;
    SET_GPR_U32(ctx, 31, 0x73419Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x734194u, 0x73419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73419Cu;
label_73419c:
    // 0x73419c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73419cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7341a0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x7341a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x7341a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7341a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7341a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7341a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7341ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7341acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7341b0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7341b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7341b4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7341b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7341b8: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x7341b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7341bc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x7341bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7341c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7341c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7341c4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x7341c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7341c8: 0x0  nop
    ctx->pc = 0x7341c8u;
    // NOP
    // 0x7341cc: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x7341CCu;
    {
        const bool branch_taken_0x7341cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7341cc) {
            ctx->pc = 0x7341D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7341CCu;
            // 0x7341d0: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73421Cu;
            goto label_73421c;
        }
    }
    ctx->pc = 0x7341D4u;
    // 0x7341d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x7341D4u;
    SET_GPR_U32(ctx, 31, 0x7341DCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7341D4u, 0x7341DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7341DCu;
label_7341dc:
    // 0x7341dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7341dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7341e0: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x7341E0u;
    SET_GPR_U32(ctx, 31, 0x7341E8u);
    ctx->pc = 0x7341E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7341E0u;
    // 0x7341e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x7341E0u, 0x7341E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7341E8u;
label_7341e8:
    // 0x7341e8: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x7341e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x7341ec: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x7341ECu;
    SET_GPR_U32(ctx, 31, 0x7341F4u);
    ctx->pc = 0x7341F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7341ECu;
    // 0x7341f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x7341ECu, 0x7341F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7341F4u;
label_7341f4:
    // 0x7341f4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x7341f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x7341f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7341f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7341fc: 0x0  nop
    ctx->pc = 0x7341fcu;
    // NOP
    // 0x734200: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x734200u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734204: 0x0  nop
    ctx->pc = 0x734204u;
    // NOP
    // 0x734208: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x734208u;
    {
        const bool branch_taken_0x734208 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734208) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x734210u;
    // 0x734210: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x734210u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x734214: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x734214u;
    {
        const bool branch_taken_0x734214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734214u;
        // 0x734218: 0x36520001  ori         $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734214) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x73421Cu;
label_73421c:
    // 0x73421c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x73421Cu;
    {
        const bool branch_taken_0x73421c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73421Cu;
        // 0x734220: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73421c) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x734224u;
label_734224:
    // 0x734224: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x734224u;
    {
        const bool branch_taken_0x734224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734224u;
        // 0x734228: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734224) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x73422Cu;
    // 0x73422c: 0x9223007d  lbu         $v1, 0x7D($s1)
    ctx->pc = 0x73422cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 125)));
    // 0x734230: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x734230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x734234: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x734234u;
    {
        const bool branch_taken_0x734234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x734234) {
            ctx->pc = 0x734244u;
            goto label_734244;
        }
    }
    ctx->pc = 0x73423Cu;
    // 0x73423c: 0x36100800  ori         $s0, $s0, 0x800
    ctx->pc = 0x73423cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x734240: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x734240u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
label_734244:
    // 0x734244: 0xc16c39e  jal         func_5B0E78
    ctx->pc = 0x734244u;
    SET_GPR_U32(ctx, 31, 0x73424Cu);
    ctx->pc = 0x734248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734244u;
    // 0x734248: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E78u, 0x734244u, 0x73424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73424Cu;
label_73424c:
    // 0x73424c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73424Cu;
    {
        const bool branch_taken_0x73424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73424Cu;
        // 0x734250: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73424c) {
            ctx->pc = 0x734258u;
            goto label_734258;
        }
    }
    ctx->pc = 0x734254u;
    // 0x734254: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x734254u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_734258:
    // 0x734258: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x734258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73425c: 0x36020100  ori         $v0, $s0, 0x100
    ctx->pc = 0x73425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x734260: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x734260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x734264: 0x30a40200  andi        $a0, $a1, 0x200
    ctx->pc = 0x734264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x734268: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x734268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x73426c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x73426Cu;
    {
        const bool branch_taken_0x73426c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x734270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73426Cu;
        // 0x734270: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73426c) {
            ctx->pc = 0x734288u;
            goto label_734288;
        }
    }
    ctx->pc = 0x734274u;
    // 0x734274: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x734274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x734278: 0x36520020  ori         $s2, $s2, 0x20
    ctx->pc = 0x734278u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
    // 0x73427c: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    ctx->pc = 0x73427cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x734280: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x734280u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x734284: 0x36100008  ori         $s0, $s0, 0x8
    ctx->pc = 0x734284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
label_734288:
    // 0x734288: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x734288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x73428c: 0x3c150040  lui         $s5, 0x40
    ctx->pc = 0x73428cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
    // 0x734290: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x734290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x734294: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x734294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x734298: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x734298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x73429c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x73429cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7342a0: 0x82900a  movz        $s2, $a0, $v0
    ctx->pc = 0x7342a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x7342a4: 0xc1c5982  jal         func_716608
    ctx->pc = 0x7342A4u;
    SET_GPR_U32(ctx, 31, 0x7342ACu);
    ctx->pc = 0x7342A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7342A4u;
    // 0x7342a8: 0x65800b  movn        $s0, $v1, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716608u, 0x7342A4u, 0x7342ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7342ACu;
label_7342ac:
    // 0x7342ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7342acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7342b0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7342B0u;
    {
        const bool branch_taken_0x7342b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7342B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7342B0u;
        // 0x7342b4: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7342b0) {
            ctx->pc = 0x734314u;
            goto label_734314;
        }
    }
    ctx->pc = 0x7342B8u;
    // 0x7342b8: 0x24102000  addiu       $s0, $zero, 0x2000
    ctx->pc = 0x7342b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7342bc: 0xc16c3b8  jal         func_5B0EE0
    ctx->pc = 0x7342BCu;
    SET_GPR_U32(ctx, 31, 0x7342C4u);
    ctx->pc = 0x7342C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7342BCu;
    // 0x7342c0: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0EE0u, 0x7342BCu, 0x7342C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7342C4u;
label_7342c4:
    // 0x7342c4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x7342C4u;
    SET_GPR_U32(ctx, 31, 0x7342CCu);
    ctx->pc = 0x7342C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7342C4u;
    // 0x7342c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x7342C4u, 0x7342CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7342CCu;
label_7342cc:
    // 0x7342cc: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x7342ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x7342d0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x7342d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x7342d4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x7342d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x7342d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7342d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7342dc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7342dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x7342e0: 0xc16c3b6  jal         func_5B0ED8
    ctx->pc = 0x7342E0u;
    SET_GPR_U32(ctx, 31, 0x7342E8u);
    ctx->pc = 0x7342E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7342E0u;
    // 0x7342e4: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0ED8u, 0x7342E0u, 0x7342E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7342E8u;
label_7342e8:
    // 0x7342e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7342E8u;
    {
        const bool branch_taken_0x7342e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7342ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7342E8u;
        // 0x7342ec: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7342e8) {
            ctx->pc = 0x7342F4u;
            goto label_7342f4;
        }
    }
    ctx->pc = 0x7342F0u;
    // 0x7342f0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x7342f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_7342f4:
    // 0x7342f4: 0x12740005  beq         $s3, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7342F4u;
    {
        const bool branch_taken_0x7342f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x7342F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7342F4u;
        // 0x7342f8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7342f4) {
            ctx->pc = 0x73430Cu;
            goto label_73430c;
        }
    }
    ctx->pc = 0x7342FCu;
    // 0x7342fc: 0x52620005  beql        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7342FCu;
    {
        const bool branch_taken_0x7342fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7342fc) {
            ctx->pc = 0x734300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7342FCu;
            // 0x734300: 0x2158025  or          $s0, $s0, $s5 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734314u;
            goto label_734314;
        }
    }
    ctx->pc = 0x734304u;
    // 0x734304: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x734304u;
    {
        const bool branch_taken_0x734304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734304u;
        // 0x734308: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734304) {
            ctx->pc = 0x734318u;
            goto label_734318;
        }
    }
    ctx->pc = 0x73430Cu;
label_73430c:
    // 0x73430c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x73430cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x734310: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x734310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_734314:
    // 0x734314: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x734314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_734318:
    // 0x734318: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x734318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x73431c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x73431cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x734320: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x734320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x734324: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x734324u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x734328: 0x32030028  andi        $v1, $s0, 0x28
    ctx->pc = 0x734328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)40);
    // 0x73432c: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73432Cu;
    {
        const bool branch_taken_0x73432c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x734330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73432Cu;
        // 0x734330: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73432c) {
            ctx->pc = 0x734344u;
            goto label_734344;
        }
    }
    ctx->pc = 0x734334u;
    // 0x734334: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x734334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x734338: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    ctx->pc = 0x734338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x73433c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x73433cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x734340: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x734340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_734344:
    // 0x734344: 0x256100b  movn        $v0, $s2, $s6
    ctx->pc = 0x734344u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_734348:
    // 0x734348: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x734348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x73434c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x73434cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x734350: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x734350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x734354: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x734354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x734358: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x734358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73435c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x73435cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x734360: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x734360u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x734364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x734364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x734368: 0x3e00008  jr          $ra
    ctx->pc = 0x734368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734368u;
        // 0x73436c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x734368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x734370u;
}
