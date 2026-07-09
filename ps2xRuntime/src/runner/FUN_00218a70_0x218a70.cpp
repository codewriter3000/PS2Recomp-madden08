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

// Function: FUN_00218a70
// Address: 0x218a70 - 0x218d84
void FUN_00218a70_0x218a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00218a70_0x218a70");
#endif

    switch (ctx->pc) {
        case 0x218ac4u: goto label_218ac4;
        case 0x218adcu: goto label_218adc;
        case 0x218b10u: goto label_218b10;
        case 0x218b2cu: goto label_218b2c;
        case 0x218cecu: goto label_218cec;
        case 0x218d4cu: goto label_218d4c;
        default: break;
    }

    ctx->pc = 0x218a70u;

    // 0x218a70: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x218a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x218a74: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x218a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x218a78: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x218a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x218a7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a80: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x218a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x218a84: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x218a84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a88: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x218a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x218a8c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x218a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x218a90: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x218a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x218a94: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a98: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x218a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x218a9c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x218a9cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218aa0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218aa4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218aa8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x218aa8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218aac: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x218aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x218ab0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x218ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x218ab4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x218ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x218ab8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x218ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x218abc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218ABCu;
    SET_GPR_U32(ctx, 31, 0x218AC4u);
    ctx->pc = 0x218AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218ABCu;
    // 0x218ac0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218ABCu, 0x218AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AC4u;
label_218ac4:
    // 0x218ac4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218acc: 0x24a5e320  addiu       $a1, $a1, -0x1CE0
    ctx->pc = 0x218accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959904));
    // 0x218ad0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218AD4u;
    SET_GPR_U32(ctx, 31, 0x218ADCu);
    ctx->pc = 0x218AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AD4u;
    // 0x218ad8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218AD4u, 0x218ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218ADCu;
label_218adc:
    // 0x218adc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218ADCu;
    {
        const bool branch_taken_0x218adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218ADCu;
        // 0x218ae0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218adc) {
            ctx->pc = 0x218AF4u;
            goto label_218af4;
        }
    }
    ctx->pc = 0x218AE4u;
    // 0x218ae4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218ae8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x218ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218aec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218AECu;
    {
        const bool branch_taken_0x218aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218AECu;
        // 0x218af0: 0x24a5e360  addiu       $a1, $a1, -0x1CA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218aec) {
            ctx->pc = 0x218B00u;
            goto label_218b00;
        }
    }
    ctx->pc = 0x218AF4u;
label_218af4:
    // 0x218af4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218af8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x218af8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218afc: 0x24a5e510  addiu       $a1, $a1, -0x1AF0
    ctx->pc = 0x218afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960400));
label_218b00:
    // 0x218b00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218b04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218B08u;
    SET_GPR_U32(ctx, 31, 0x218B10u);
    ctx->pc = 0x218B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B08u;
    // 0x218b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218B08u, 0x218B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B10u;
label_218b10:
    // 0x218b10: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218B10u;
    {
        const bool branch_taken_0x218b10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B10u;
        // 0x218b14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b10) {
            ctx->pc = 0x218B2Cu;
            goto label_218b2c;
        }
    }
    ctx->pc = 0x218B18u;
    // 0x218b18: 0x3c05504b  lui         $a1, 0x504B
    ctx->pc = 0x218b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20555 << 16));
    // 0x218b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b20: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218b24: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218B24u;
    SET_GPR_U32(ctx, 31, 0x218B2Cu);
    ctx->pc = 0x218B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B24u;
    // 0x218b28: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218B24u, 0x218B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B2Cu;
label_218b2c:
    // 0x218b2c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218B2Cu;
    {
        const bool branch_taken_0x218b2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B2Cu;
        // 0x218b30: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b2c) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B34u;
    // 0x218b34: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218B34u;
    {
        const bool branch_taken_0x218b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B34u;
        // 0x218b38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b34) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B3Cu;
    // 0x218b3c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218B3Cu;
    {
        const bool branch_taken_0x218b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B3Cu;
        // 0x218b40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b3c) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B44u;
    // 0x218b44: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218B44u;
    {
        const bool branch_taken_0x218b44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B44u;
        // 0x218b48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b44) {
            ctx->pc = 0x218B50u;
            goto label_218b50;
        }
    }
    ctx->pc = 0x218B4Cu;
label_218b4c:
    // 0x218b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218b50:
    // 0x218b50: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x218B50u;
    {
        const bool branch_taken_0x218b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B50u;
        // 0x218b54: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b50) {
            ctx->pc = 0x218D50u;
            goto label_218d50;
        }
    }
    ctx->pc = 0x218B58u;
    // 0x218b58: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x218b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x218b5c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x218b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218b60: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x218b60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x218b64: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x218b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x218b68: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218b6c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x218b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x218b70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x218b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218b74: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x218b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x218b78: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x218b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x218b7c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x218b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218b80: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x218b80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218b84: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x218b84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x218b88: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x218b88u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x218b8c: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x218b8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x218b90: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x218b90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x218b94: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x218b94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218b98: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x218b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x218b9c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x218b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218ba0: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x218ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x218ba4: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x218ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218ba8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x218bac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x218bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218bb0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x218bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x218bb4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x218bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x218bb8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x218bb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x218bbc: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x218bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x218bc0: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x218bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x218bc4: 0x34637273  ori         $v1, $v1, 0x7273
    ctx->pc = 0x218bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29299);
    // 0x218bc8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218bcc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218bd0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x218bd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x218bd4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218bd8: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x218bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x218bdc: 0x34c67273  ori         $a2, $a2, 0x7273
    ctx->pc = 0x218bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29299);
    // 0x218be0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x218be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x218be4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x218be4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218be8: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x218be8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x218bec: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x218becu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x218bf0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218bf4: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x218bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x218bf8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x218bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x218bfc: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x218bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218c00: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x218c00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x218c04: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x218c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x218c08: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x218c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x218c0c: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x218c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218c10: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x218c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x218c14: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x218c14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x218c18: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x218c18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x218c1c: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x218c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x218c20: 0x34847273  ori         $a0, $a0, 0x7273
    ctx->pc = 0x218c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29299);
    // 0x218c24: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218c28: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x218c28u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x218c2c: 0x36947273  ori         $s4, $s4, 0x7273
    ctx->pc = 0x218c2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29299);
    // 0x218c30: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x218c30u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218c34: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x218c34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218c38: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x218c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x218c3c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x218c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x218c40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218c44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218c48: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218c4c: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x218c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x218c50: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x218c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x218c54: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x218c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x218c58: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x218c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218c5c: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x218c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x218c60: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218c60u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218c64: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x218c64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x218c68: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x218c68u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218c6c: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x218c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x218c70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c74: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x218c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x218c78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c7c: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x218c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x218c80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218c80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c84: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x218c84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x218c88: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x218c88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c8c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x218c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x218c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x218c94: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x218c94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218c98: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218c9c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x218c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x218ca0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218ca4: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x218ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x218ca8: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x218ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x218cac: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x218cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x218cb0: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x218cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x218cb4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x218cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x218cb8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x218cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x218cbc: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x218cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x218cc0: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x218cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218cc4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x218cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x218cc8: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x218cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x218ccc: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x218cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x218cd0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x218cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x218cd4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218cd8: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218cdc: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x218cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x218ce0: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x218ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x218ce4: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x218CE4u;
    SET_GPR_U32(ctx, 31, 0x218CECu);
    ctx->pc = 0x218CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CE4u;
    // 0x218ce8: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x218CE4u, 0x218CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CECu;
label_218cec:
    // 0x218cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218cf0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218CF0u;
    {
        const bool branch_taken_0x218cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218CF0u;
        // 0x218cf4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218cf0) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218CF8u;
    // 0x218cf8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218CF8u;
    {
        const bool branch_taken_0x218cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218CF8u;
        // 0x218cfc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218cf8) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218D00u;
    // 0x218d00: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218D00u;
    {
        const bool branch_taken_0x218d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D00u;
        // 0x218d04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d00) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218D08u;
    // 0x218d08: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218D08u;
    {
        const bool branch_taken_0x218d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D08u;
        // 0x218d0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d08) {
            ctx->pc = 0x218D14u;
            goto label_218d14;
        }
    }
    ctx->pc = 0x218D10u;
label_218d10:
    // 0x218d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218d14:
    // 0x218d14: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218D14u;
    {
        const bool branch_taken_0x218d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D14u;
        // 0x218d18: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d14) {
            ctx->pc = 0x218D50u;
            goto label_218d50;
        }
    }
    ctx->pc = 0x218D1Cu;
    // 0x218d1c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218d20: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218d20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218d24: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x218d24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x218d28: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x218d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218d2c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218d30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x218d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d34: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x218d34u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x218d38: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218d38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218d3c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218d3cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218d40: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x218d40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218D44u;
    SET_GPR_U32(ctx, 31, 0x218D4Cu);
    ctx->pc = 0x218D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D44u;
    // 0x218d48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218D44u, 0x218D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D4Cu;
label_218d4c:
    // 0x218d4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218d50:
    // 0x218d50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d54: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x218d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218d58: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x218d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x218d5c: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x218d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218d60: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x218d60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x218d64: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x218d64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x218d68: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x218d68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x218d6c: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x218d6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x218d70: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x218d70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218d74: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x218d74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218d78: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x218d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x218D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D7Cu;
        // 0x218d80: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D84u;
}
