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

// Function: FUN_00538bd0
// Address: 0x538bd0 - 0x538d40
void FUN_00538bd0_0x538bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538bd0_0x538bd0");
#endif

    switch (ctx->pc) {
        case 0x538c04u: goto label_538c04;
        case 0x538c18u: goto label_538c18;
        case 0x538c20u: goto label_538c20;
        case 0x538c28u: goto label_538c28;
        case 0x538c34u: goto label_538c34;
        case 0x538c48u: goto label_538c48;
        case 0x538c50u: goto label_538c50;
        case 0x538c5cu: goto label_538c5c;
        case 0x538c64u: goto label_538c64;
        case 0x538c70u: goto label_538c70;
        default: break;
    }

    ctx->pc = 0x538bd0u;

    // 0x538bd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x538bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x538bd4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x538bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x538bd8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x538bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x538bdc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x538bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x538be0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x538be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x538be4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x538be4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538be8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x538be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x538bec: 0x24940010  addiu       $s4, $a0, 0x10
    ctx->pc = 0x538becu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x538bf0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x538bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x538bf4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x538bf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538bf8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x538bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x538bfc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x538BFCu;
    SET_GPR_U32(ctx, 31, 0x538C04u);
    ctx->pc = 0x538C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538BFCu;
    // 0x538c00: 0x8c930004  lw          $s3, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x538BFCu, 0x538C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C04u;
label_538c04:
    // 0x538c04: 0x8e620064  lw          $v0, 0x64($s3)
    ctx->pc = 0x538c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x538c08: 0x152100  sll         $a0, $s5, 4
    ctx->pc = 0x538c08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x538c0c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x538c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x538c10: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x538C10u;
    SET_GPR_U32(ctx, 31, 0x538C18u);
    ctx->pc = 0x538C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C10u;
    // 0x538c14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x538C10u, 0x538C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C18u;
label_538c18:
    // 0x538c18: 0xc1f1280  jal         func_7C4A00
    ctx->pc = 0x538C18u;
    SET_GPR_U32(ctx, 31, 0x538C20u);
    ctx->pc = 0x538C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C18u;
    // 0x538c1c: 0xc66c0018  lwc1        $f12, 0x18($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A00u, 0x538C18u, 0x538C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C20u;
label_538c20:
    // 0x538c20: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x538C20u;
    SET_GPR_U32(ctx, 31, 0x538C28u);
    ctx->pc = 0x538C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C20u;
    // 0x538c24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x538C20u, 0x538C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C28u;
label_538c28:
    // 0x538c28: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x538c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x538c2c: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x538C2Cu;
    SET_GPR_U32(ctx, 31, 0x538C34u);
    ctx->pc = 0x538C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C2Cu;
    // 0x538c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x538C2Cu, 0x538C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C34u;
label_538c34:
    // 0x538c34: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x538c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x538c38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x538c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538c3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x538c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538c40: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x538C40u;
    SET_GPR_U32(ctx, 31, 0x538C48u);
    ctx->pc = 0x538C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C40u;
    // 0x538c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x538C40u, 0x538C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C48u;
label_538c48:
    // 0x538c48: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x538C48u;
    SET_GPR_U32(ctx, 31, 0x538C50u);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x538C48u, 0x538C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C50u;
label_538c50:
    // 0x538c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538c54: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x538C54u;
    SET_GPR_U32(ctx, 31, 0x538C5Cu);
    ctx->pc = 0x538C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C54u;
    // 0x538c58: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x538C54u, 0x538C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C5Cu;
label_538c5c:
    // 0x538c5c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x538C5Cu;
    SET_GPR_U32(ctx, 31, 0x538C64u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x538C5Cu, 0x538C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C64u;
label_538c64:
    // 0x538c64: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x538c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x538c68: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x538C68u;
    SET_GPR_U32(ctx, 31, 0x538C70u);
    ctx->pc = 0x538C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538C68u;
    // 0x538c6c: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x538C68u, 0x538C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538C70u;
label_538c70:
    // 0x538c70: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x538c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x538c74: 0x8ca56554  lw          $a1, 0x6554($a1)
    ctx->pc = 0x538c74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x906554u));
    // 0x538c78: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x538c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x538c7c: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x538c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x538c80: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x538c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x538c84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x538C84u;
    {
        const bool branch_taken_0x538c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538C84u;
        // 0x538c88: 0x8f838de0  lw          $v1, -0x7220($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538c84) {
            ctx->pc = 0x538C94u;
            goto label_538c94;
        }
    }
    ctx->pc = 0x538C8Cu;
    // 0x538c8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x538C8Cu;
    {
        const bool branch_taken_0x538c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x538C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538C8Cu;
        // 0x538c90: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538c8c) {
            ctx->pc = 0x538C9Cu;
            goto label_538c9c;
        }
    }
    ctx->pc = 0x538C94u;
label_538c94:
    // 0x538c94: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x538c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x538c98: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x538c98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_538c9c:
    // 0x538c9c: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x538c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x538ca0: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x538ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x538ca4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x538ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x538ca8: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x538CA8u;
    {
        const bool branch_taken_0x538ca8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x538CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538CA8u;
        // 0x538cac: 0x33c03  sra         $a3, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538ca8) {
            ctx->pc = 0x538CF0u;
            goto label_538cf0;
        }
    }
    ctx->pc = 0x538CB0u;
    // 0x538cb0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x538cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x538cb4: 0x56a20002  bnel        $s5, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x538CB4u;
    {
        const bool branch_taken_0x538cb4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x538cb4) {
            ctx->pc = 0x538CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538CB4u;
            // 0x538cb8: 0x8686000e  lh          $a2, 0xE($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538CC0u;
            goto label_538cc0;
        }
    }
    ctx->pc = 0x538CBCu;
    // 0x538cbc: 0x8686000c  lh          $a2, 0xC($s4)
    ctx->pc = 0x538cbcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
label_538cc0:
    // 0x538cc0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x538cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x538cc4: 0xe51018  mult        $v0, $a3, $a1
    ctx->pc = 0x538cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x538cc8: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x538cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x538ccc: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x538cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x538cd0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x538cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x538cd4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x538CD4u;
    {
        const bool branch_taken_0x538cd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x538cd4) {
            ctx->pc = 0x538CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538CD4u;
            // 0x538cd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x538CDCu;
            goto label_538cdc;
        }
    }
    ctx->pc = 0x538CDCu;
label_538cdc:
    // 0x538cdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x538cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x538ce0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x538ce0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x538ce4: 0x1012  mflo        $v0
    ctx->pc = 0x538ce4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x538ce8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x538ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x538cec: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x538cecu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
label_538cf0:
    // 0x538cf0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x538cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x538cf4: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x538cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x538cf8: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x538cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x538cfc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x538cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x538d00: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x538d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x538d04: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x538d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x538d08: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x538d08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x538d0c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x538d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x538d10: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x538d10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x538d14: 0xa4670002  sh          $a3, 0x2($v1)
    ctx->pc = 0x538d14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x538d18: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x538d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x538d1c: 0x8e62005c  lw          $v0, 0x5C($s3)
    ctx->pc = 0x538d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x538d20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x538d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x538d24: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x538d24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x538d28: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x538d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x538d2c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x538d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x538d30: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x538d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x538d34: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x538d34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x538d38: 0x3e00008  jr          $ra
    ctx->pc = 0x538D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538D38u;
        // 0x538d3c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538D40u;
}
