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

// Function: FUN_006aeeb0
// Address: 0x6aeeb0 - 0x6af018
void FUN_006aeeb0_0x6aeeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aeeb0_0x6aeeb0");
#endif

    switch (ctx->pc) {
        case 0x6aeef4u: goto label_6aeef4;
        case 0x6aef0cu: goto label_6aef0c;
        case 0x6aef20u: goto label_6aef20;
        case 0x6aef64u: goto label_6aef64;
        case 0x6aef98u: goto label_6aef98;
        case 0x6aefc4u: goto label_6aefc4;
        default: break;
    }

    ctx->pc = 0x6aeeb0u;

    // 0x6aeeb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6aeeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6aeeb4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6aeeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6aeeb8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x6aeeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6aeebc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6aeebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6aeec0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6aeec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6aeec4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6aeec4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6aeec8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6aeec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6aeecc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6aeeccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeed0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6aeed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6aeed4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6aeed4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeed8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6aeed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6aeedc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6aeedcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aeee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aeee4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6aeee4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeee8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6aeee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6aeeec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6AEEECu;
    SET_GPR_U32(ctx, 31, 0x6AEEF4u);
    ctx->pc = 0x6AEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEEECu;
    // 0x6aeef0: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6AEEECu, 0x6AEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEEF4u;
label_6aeef4:
    // 0x6aeef4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6AEEF4u;
    {
        const bool branch_taken_0x6aeef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aeef4) {
            ctx->pc = 0x6AEF6Cu;
            goto label_6aef6c;
        }
    }
    ctx->pc = 0x6AEEFCu;
    // 0x6aeefc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AEEFCu;
    {
        const bool branch_taken_0x6aeefc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aeefc) {
            ctx->pc = 0x6AEF18u;
            goto label_6aef18;
        }
    }
    ctx->pc = 0x6AEF04u;
    // 0x6aef04: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x6AEF04u;
    SET_GPR_U32(ctx, 31, 0x6AEF0Cu);
    ctx->pc = 0x6AEF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEF04u;
    // 0x6aef08: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x6AEF04u, 0x6AEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEF0Cu;
label_6aef0c:
    // 0x6aef0c: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x6aef0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x6aef10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEF10u;
    {
        const bool branch_taken_0x6aef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF10u;
        // 0x6aef14: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef10) {
            ctx->pc = 0x6AEF28u;
            goto label_6aef28;
        }
    }
    ctx->pc = 0x6AEF18u;
label_6aef18:
    // 0x6aef18: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x6AEF18u;
    SET_GPR_U32(ctx, 31, 0x6AEF20u);
    ctx->pc = 0x6AEF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEF18u;
    // 0x6aef1c: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x6AEF18u, 0x6AEF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEF20u;
label_6aef20:
    // 0x6aef20: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x6aef20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x6aef24: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6aef24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6aef28:
    // 0x6aef28: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x6aef28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x6aef2c: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6aef2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6aef30: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6aef30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6aef34: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6aef34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6aef38: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x6aef38u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x6aef3c: 0x3c075059  lui         $a3, 0x5059
    ctx->pc = 0x6aef3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20569 << 16));
    // 0x6aef40: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6aef40u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6aef44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6aef44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aef48: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6aef48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6aef4c: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6aef4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6aef50: 0x34e75446  ori         $a3, $a3, 0x5446
    ctx->pc = 0x6aef50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21574);
    // 0x6aef54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6aef54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aef58: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6aef58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6aef5c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6AEF5Cu;
    SET_GPR_U32(ctx, 31, 0x6AEF64u);
    ctx->pc = 0x6AEF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEF5Cu;
    // 0x6aef60: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6AEF5Cu, 0x6AEF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEF64u;
label_6aef64:
    // 0x6aef64: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6AEF64u;
    {
        const bool branch_taken_0x6aef64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF64u;
        // 0x6aef68: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef64) {
            ctx->pc = 0x6AEFE0u;
            goto label_6aefe0;
        }
    }
    ctx->pc = 0x6AEF6Cu;
label_6aef6c:
    // 0x6aef6c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x6AEF6Cu;
    {
        const bool branch_taken_0x6aef6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF6Cu;
        // 0x6aef70: 0x2602ffed  addiu       $v0, $s0, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef6c) {
            ctx->pc = 0x6AEFA0u;
            goto label_6aefa0;
        }
    }
    ctx->pc = 0x6AEF74u;
    // 0x6aef74: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6aef74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6aef78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEF78u;
    {
        const bool branch_taken_0x6aef78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF78u;
        // 0x6aef7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef78) {
            ctx->pc = 0x6AEF90u;
            goto label_6aef90;
        }
    }
    ctx->pc = 0x6AEF80u;
    // 0x6aef80: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6aef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6aef84: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6AEF84u;
    {
        const bool branch_taken_0x6aef84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF84u;
        // 0x6aef88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef84) {
            ctx->pc = 0x6AEFD4u;
            goto label_6aefd4;
        }
    }
    ctx->pc = 0x6AEF8Cu;
    // 0x6aef8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6aef8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6aef90:
    // 0x6aef90: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x6AEF90u;
    SET_GPR_U32(ctx, 31, 0x6AEF98u);
    ctx->pc = 0x6AEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEF90u;
    // 0x6aef94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x6AEF90u, 0x6AEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEF98u;
label_6aef98:
    // 0x6aef98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6AEF98u;
    {
        const bool branch_taken_0x6aef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEF98u;
        // 0x6aef9c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aef98) {
            ctx->pc = 0x6AEFC8u;
            goto label_6aefc8;
        }
    }
    ctx->pc = 0x6AEFA0u;
label_6aefa0:
    // 0x6aefa0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6aefa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6aefa4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEFA4u;
    {
        const bool branch_taken_0x6aefa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AEFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEFA4u;
        // 0x6aefa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aefa4) {
            ctx->pc = 0x6AEFBCu;
            goto label_6aefbc;
        }
    }
    ctx->pc = 0x6AEFACu;
    // 0x6aefac: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6aefacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6aefb0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AEFB0u;
    {
        const bool branch_taken_0x6aefb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEFB0u;
        // 0x6aefb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aefb0) {
            ctx->pc = 0x6AEFDCu;
            goto label_6aefdc;
        }
    }
    ctx->pc = 0x6AEFB8u;
    // 0x6aefb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6aefb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6aefbc:
    // 0x6aefbc: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x6AEFBCu;
    SET_GPR_U32(ctx, 31, 0x6AEFC4u);
    ctx->pc = 0x6AEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEFBCu;
    // 0x6aefc0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x6AEFBCu, 0x6AEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEFC4u;
label_6aefc4:
    // 0x6aefc4: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x6aefc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6aefc8:
    // 0x6aefc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6aefc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6aefcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEFCCu;
    {
        const bool branch_taken_0x6aefcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEFCCu;
        // 0x6aefd0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aefcc) {
            ctx->pc = 0x6AEFE0u;
            goto label_6aefe0;
        }
    }
    ctx->pc = 0x6AEFD4u;
label_6aefd4:
    // 0x6aefd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AEFD4u;
    {
        const bool branch_taken_0x6aefd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEFD4u;
        // 0x6aefd8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aefd4) {
            ctx->pc = 0x6AEFE0u;
            goto label_6aefe0;
        }
    }
    ctx->pc = 0x6AEFDCu;
label_6aefdc:
    // 0x6aefdc: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x6aefdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6aefe0:
    // 0x6aefe0: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AEFE0u;
    {
        const bool branch_taken_0x6aefe0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aefe0) {
            ctx->pc = 0x6AEFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AEFE0u;
            // 0x6aefe4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AEFE8u;
            goto label_6aefe8;
        }
    }
    ctx->pc = 0x6AEFE8u;
label_6aefe8:
    // 0x6aefe8: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AEFE8u;
    {
        const bool branch_taken_0x6aefe8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aefe8) {
            ctx->pc = 0x6AEFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AEFE8u;
            // 0x6aefec: 0xaeb00000  sw          $s0, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AEFF0u;
            goto label_6aeff0;
        }
    }
    ctx->pc = 0x6AEFF0u;
label_6aeff0:
    // 0x6aeff0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6aeff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeff4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6aeff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6aeff8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6aeff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6aeffc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6aeffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af000: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6af000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af004: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6af004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af008: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6af008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af010: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF010u;
        // 0x6af014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF018u;
}
