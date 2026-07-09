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

// Function: sub_001C0A30
// Address: 0x1c0a30 - 0x1c0d28
void sub_001C0A30_0x1c0a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0A30_0x1c0a30");
#endif

    switch (ctx->pc) {
        case 0x1c0a68u: goto label_1c0a68;
        case 0x1c0a74u: goto label_1c0a74;
        case 0x1c0a94u: goto label_1c0a94;
        case 0x1c0ab8u: goto label_1c0ab8;
        case 0x1c0ac0u: goto label_1c0ac0;
        case 0x1c0afcu: goto label_1c0afc;
        case 0x1c0b80u: goto label_1c0b80;
        case 0x1c0bb0u: goto label_1c0bb0;
        case 0x1c0bd0u: goto label_1c0bd0;
        case 0x1c0c00u: goto label_1c0c00;
        case 0x1c0c24u: goto label_1c0c24;
        case 0x1c0c44u: goto label_1c0c44;
        case 0x1c0c64u: goto label_1c0c64;
        case 0x1c0c78u: goto label_1c0c78;
        case 0x1c0cb4u: goto label_1c0cb4;
        case 0x1c0cd4u: goto label_1c0cd4;
        default: break;
    }

    ctx->pc = 0x1c0a30u;

    // 0x1c0a30: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c0a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c0a34: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1c0a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1c0a38: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1c0a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1c0a3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c0a3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a40: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1c0a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1c0a44: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1c0a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1c0a48: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1c0a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1c0a4c: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1c0a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1c0a50: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x1c0a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x1c0a54: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x1c0a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x1c0a58: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x1c0a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x1c0a5c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1c0a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1c0a60: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C0A60u;
    SET_GPR_U32(ctx, 31, 0x1C0A68u);
    ctx->pc = 0x1C0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A60u;
    // 0x1c0a64: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C0A60u, 0x1C0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A68u;
label_1c0a68:
    // 0x1c0a68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c0a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a6c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1C0A6Cu;
    SET_GPR_U32(ctx, 31, 0x1C0A74u);
    ctx->pc = 0x1C0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A6Cu;
    // 0x1c0a70: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1C0A6Cu, 0x1C0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A74u;
label_1c0a74:
    // 0x1c0a74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a78: 0x14a0009c  bnez        $a1, . + 4 + (0x9C << 2)
    ctx->pc = 0x1C0A78u;
    {
        const bool branch_taken_0x1c0a78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A78u;
        // 0x1c0a7c: 0xa3a000a0  sb          $zero, 0xA0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a78) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0A80u;
    // 0x1c0a80: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a88: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1c0a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1c0a8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0A8Cu;
    SET_GPR_U32(ctx, 31, 0x1C0A94u);
    ctx->pc = 0x1C0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A8Cu;
    // 0x1c0a90: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0A8Cu, 0x1C0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A94u;
label_1c0a94:
    // 0x1c0a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a98: 0x14a00095  bnez        $a1, . + 4 + (0x95 << 2)
    ctx->pc = 0x1C0A98u;
    {
        const bool branch_taken_0x1c0a98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A98u;
        // 0x1c0a9c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0a98) {
            ctx->pc = 0x1C0CF0u;
            goto label_1c0cf0;
        }
    }
    ctx->pc = 0x1C0AA0u;
    // 0x1c0aa0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1c0aa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0aa4: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1c0aa4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1c0aa8: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1c0aa8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1c0aac: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1c0aacu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1c0ab0: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1c0ab0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1c0ab4: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x1c0ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_1c0ab8:
    // 0x1c0ab8: 0xc06fe44  jal         func_1BF910
    ctx->pc = 0x1C0AB8u;
    SET_GPR_U32(ctx, 31, 0x1C0AC0u);
    ctx->pc = 0x1C0ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0AB8u;
    // 0x1c0abc: 0x27a400a8  addiu       $a0, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF910u, 0x1C0AB8u, 0x1C0AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0AC0u;
label_1c0ac0:
    // 0x1c0ac0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ac4: 0x14a00089  bnez        $a1, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C0AC4u;
    {
        const bool branch_taken_0x1c0ac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AC4u;
        // 0x1c0ac8: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ac4) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0ACCu;
    // 0x1c0acc: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1c0accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c0ad0: 0x10620075  beq         $v1, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1C0AD0u;
    {
        const bool branch_taken_0x1c0ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AD0u;
        // 0x1c0ad4: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ad0) {
            ctx->pc = 0x1C0CA8u;
            goto label_1c0ca8;
        }
    }
    ctx->pc = 0x1C0AD8u;
    // 0x1c0ad8: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x1c0ad8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c0adc: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0ADCu;
    {
        const bool branch_taken_0x1c0adc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0adc) {
            ctx->pc = 0x1C0AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0ADCu;
            // 0x1c0ae0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0AE4u;
            goto label_1c0ae4;
        }
    }
    ctx->pc = 0x1C0AE4u;
label_1c0ae4:
    // 0x1c0ae4: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x1c0ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0ae8: 0x27c50108  addiu       $a1, $fp, 0x108
    ctx->pc = 0x1c0ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 264));
    // 0x1c0aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0af0: 0x8012  mflo        $s0
    ctx->pc = 0x1c0af0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1c0af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0AF4u;
    SET_GPR_U32(ctx, 31, 0x1C0AFCu);
    ctx->pc = 0x1C0AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0AF4u;
    // 0x1c0af8: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0AF4u, 0x1C0AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0AFCu;
label_1c0afc:
    // 0x1c0afc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b00: 0x14a00035  bnez        $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C0B00u;
    {
        const bool branch_taken_0x1c0b00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B00u;
        // 0x1c0b04: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b00) {
            ctx->pc = 0x1C0BD8u;
            goto label_1c0bd8;
        }
    }
    ctx->pc = 0x1C0B08u;
    // 0x1c0b08: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x1c0b08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c0b0c: 0x14540020  bne         $v0, $s4, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C0B0Cu;
    {
        const bool branch_taken_0x1c0b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B0Cu;
        // 0x1c0b10: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b0c) {
            ctx->pc = 0x1C0B90u;
            goto label_1c0b90;
        }
    }
    ctx->pc = 0x1C0B14u;
    // 0x1c0b14: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0B14u;
    {
        const bool branch_taken_0x1c0b14 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1C0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B14u;
        // 0x1c0b18: 0x8f83d784  lw          $v1, -0x287C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b14) {
            ctx->pc = 0x1C0B30u;
            goto label_1c0b30;
        }
    }
    ctx->pc = 0x1C0B1Cu;
    // 0x1c0b1c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c0b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0b20: 0x0  nop
    ctx->pc = 0x1c0b20u;
    // NOP
    // 0x1c0b24: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1c0b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c0b28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C0B28u;
    {
        const bool branch_taken_0x1c0b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B28u;
        // 0x1c0b2c: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b28) {
            ctx->pc = 0x1C0B54u;
            goto label_1c0b54;
        }
    }
    ctx->pc = 0x1C0B30u;
label_1c0b30:
    // 0x1c0b30: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c0b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c0b34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c0b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c0b38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c0b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c0b3c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c0b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c0b40: 0x0  nop
    ctx->pc = 0x1c0b40u;
    // NOP
    // 0x1c0b44: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1c0b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c0b48: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1c0b48u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1c0b4c: 0x8f83d784  lw          $v1, -0x287C($gp)
    ctx->pc = 0x1c0b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
    // 0x1c0b50: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1c0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1c0b54:
    // 0x1c0b54: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x1c0b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x1c0b58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1c0b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0b5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c0b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c0b60: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1c0b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1c0b64: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1c0b64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1c0b68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1c0b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0b6c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1c0b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0b70: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x1c0b70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1c0b74: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1c0b74u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1c0b78: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1C0B78u;
    SET_GPR_U32(ctx, 31, 0x1C0B80u);
    ctx->pc = 0x1C0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B78u;
    // 0x1c0b7c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1C0B78u, 0x1C0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B80u;
label_1c0b80:
    // 0x1c0b80: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1c0b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c0b84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c0b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c0b88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0B88u;
    {
        const bool branch_taken_0x1c0b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B88u;
        // 0x1c0b8c: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b88) {
            ctx->pc = 0x1C0B9Cu;
            goto label_1c0b9c;
        }
    }
    ctx->pc = 0x1C0B90u;
label_1c0b90:
    // 0x1c0b90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c0b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0b94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0b98: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c0b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1c0b9c:
    // 0x1c0b9c: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x1c0b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c0ba0: 0x26e50540  addiu       $a1, $s7, 0x540
    ctx->pc = 0x1c0ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1344));
    // 0x1c0ba4: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x1c0ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0BA8u;
    SET_GPR_U32(ctx, 31, 0x1C0BB0u);
    ctx->pc = 0x1C0BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BA8u;
    // 0x1c0bac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0BA8u, 0x1C0BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BB0u;
label_1c0bb0:
    // 0x1c0bb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bb4: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0BB4u;
    {
        const bool branch_taken_0x1c0bb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BB4u;
        // 0x1c0bb8: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0bb4) {
            ctx->pc = 0x1C0BD8u;
            goto label_1c0bd8;
        }
    }
    ctx->pc = 0x1C0BBCu;
    // 0x1c0bbc: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x1c0bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1c0bc0: 0x26a50b70  addiu       $a1, $s5, 0xB70
    ctx->pc = 0x1c0bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2928));
    // 0x1c0bc4: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x1c0bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0bc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0BC8u;
    SET_GPR_U32(ctx, 31, 0x1C0BD0u);
    ctx->pc = 0x1C0BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BC8u;
    // 0x1c0bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0BC8u, 0x1C0BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BD0u;
label_1c0bd0:
    // 0x1c0bd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bd4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1c0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1c0bd8:
    // 0x1c0bd8: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x1c0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x1c0bdc: 0x14a00043  bnez        $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C0BDCu;
    {
        const bool branch_taken_0x1c0bdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BDCu;
        // 0x1c0be0: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0bdc) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0BE4u;
    // 0x1c0be4: 0x8fa800ac  lw          $t0, 0xAC($sp)
    ctx->pc = 0x1c0be4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0be8: 0x26c50ba0  addiu       $a1, $s6, 0xBA0
    ctx->pc = 0x1c0be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2976));
    // 0x1c0bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bf0: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x1c0bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c0bf4: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x1c0bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c0bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0BF8u;
    SET_GPR_U32(ctx, 31, 0x1C0C00u);
    ctx->pc = 0x1C0BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BF8u;
    // 0x1c0bfc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0BF8u, 0x1C0C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C00u;
label_1c0c00:
    // 0x1c0c00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c04: 0x14a00039  bnez        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1C0C04u;
    {
        const bool branch_taken_0x1c0c04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C04u;
        // 0x1c0c08: 0x8fa200b8  lw          $v0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c04) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0C0Cu;
    // 0x1c0c0c: 0x14540037  bne         $v0, $s4, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C0C0Cu;
    {
        const bool branch_taken_0x1c0c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C0Cu;
        // 0x1c0c10: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c0c) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0C14u;
    // 0x1c0c14: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x1c0c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1c0c18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c0c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c1c: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1C0C1Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C24u);
    ctx->pc = 0x1C0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C1Cu;
    // 0x1c0c20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1C0C1Cu, 0x1C0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C24u;
label_1c0c24:
    // 0x1c0c24: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1c0c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c0c28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c2c: 0x14a0002f  bnez        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C0C2Cu;
    {
        const bool branch_taken_0x1c0c2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C2Cu;
        // 0x1c0c30: 0xafb100bc  sw          $s1, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c2c) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0C34u;
    // 0x1c0c34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c0c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c3c: 0xc07034a  jal         func_1C0D28
    ctx->pc = 0x1C0C3Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C44u);
    ctx->pc = 0x1C0C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C3Cu;
    // 0x1c0c40: 0x27a600bc  addiu       $a2, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0D28u, 0x1C0C3Cu, 0x1C0C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C44u;
label_1c0c44:
    // 0x1c0c44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c48: 0x14a00028  bnez        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C0C48u;
    {
        const bool branch_taken_0x1c0c48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C48u;
        // 0x1c0c4c: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c48) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0C50u;
    // 0x1c0c50: 0x10910005  beq         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0C50u;
    {
        const bool branch_taken_0x1c0c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x1c0c50) {
            ctx->pc = 0x1C0C68u;
            goto label_1c0c68;
        }
    }
    ctx->pc = 0x1C0C58u;
    // 0x1c0c58: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x1c0c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0c5c: 0xc06fcce  jal         func_1BF338
    ctx->pc = 0x1C0C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C0C64u);
    ctx->pc = 0x1C0C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C5Cu;
    // 0x1c0c60: 0x8fa600a8  lw          $a2, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF338u, 0x1C0C5Cu, 0x1C0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C64u;
label_1c0c64:
    // 0x1c0c64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0c68:
    // 0x1c0c68: 0x14a00021  bnez        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C0C68u;
    {
        const bool branch_taken_0x1c0c68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C68u;
        // 0x1c0c6c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c68) {
            ctx->pc = 0x1C0CF0u;
            goto label_1c0cf0;
        }
    }
    ctx->pc = 0x1C0C70u;
    // 0x1c0c70: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1C0C70u;
    SET_GPR_U32(ctx, 31, 0x1C0C78u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1C0C70u, 0x1C0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C78u;
label_1c0c78:
    // 0x1c0c78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c7c: 0x14a0001b  bnez        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C0C7Cu;
    {
        const bool branch_taken_0x1c0c7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C7Cu;
        // 0x1c0c80: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c7c) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0C84u;
    // 0x1c0c84: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0C84u;
    {
        const bool branch_taken_0x1c0c84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0c84) {
            ctx->pc = 0x1C0C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0C84u;
            // 0x1c0c88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0C8Cu;
            goto label_1c0c8c;
        }
    }
    ctx->pc = 0x1C0C8Cu;
label_1c0c8c:
    // 0x1c0c8c: 0x2644ffff  addiu       $a0, $s2, -0x1
    ctx->pc = 0x1c0c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1c0c90: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x1c0c90u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c0c94: 0x1010  mfhi        $v0
    ctx->pc = 0x1c0c94u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c0c98: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C0C98u;
    {
        const bool branch_taken_0x1c0c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1C0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C98u;
        // 0x1c0c9c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c98) {
            ctx->pc = 0x1C0CF0u;
            goto label_1c0cf0;
        }
    }
    ctx->pc = 0x1C0CA0u;
    // 0x1c0ca0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C0CA0u;
    {
        const bool branch_taken_0x1c0ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ca0) {
            ctx->pc = 0x1C0CE4u;
            goto label_1c0ce4;
        }
    }
    ctx->pc = 0x1C0CA8u;
label_1c0ca8:
    // 0x1c0ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c0ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cac: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1C0CACu;
    SET_GPR_U32(ctx, 31, 0x1C0CB4u);
    ctx->pc = 0x1C0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0CACu;
    // 0x1c0cb0: 0x24843918  addiu       $a0, $a0, 0x3918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1C0CACu, 0x1C0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CB4u;
label_1c0cb4:
    // 0x1c0cb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cb8: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0CB8u;
    {
        const bool branch_taken_0x1c0cb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CB8u;
        // 0x1c0cbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cb8) {
            ctx->pc = 0x1C0CDCu;
            goto label_1c0cdc;
        }
    }
    ctx->pc = 0x1C0CC0u;
    // 0x1c0cc0: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x1c0cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1c0cc4: 0x26a50b70  addiu       $a1, $s5, 0xB70
    ctx->pc = 0x1c0cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2928));
    // 0x1c0cc8: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x1c0cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c0ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0CCCu;
    SET_GPR_U32(ctx, 31, 0x1C0CD4u);
    ctx->pc = 0x1C0CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0CCCu;
    // 0x1c0cd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0CCCu, 0x1C0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CD4u;
label_1c0cd4:
    // 0x1c0cd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c0cdc:
    // 0x1c0cdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0CDCu;
    {
        const bool branch_taken_0x1c0cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CDCu;
        // 0x1c0ce0: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cdc) {
            ctx->pc = 0x1C0CECu;
            goto label_1c0cec;
        }
    }
    ctx->pc = 0x1C0CE4u;
label_1c0ce4:
    // 0x1c0ce4: 0x50a0ff74  beql        $a1, $zero, . + 4 + (-0x8C << 2)
    ctx->pc = 0x1C0CE4u;
    {
        const bool branch_taken_0x1c0ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ce4) {
            ctx->pc = 0x1C0CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0CE4u;
            // 0x1c0ce8: 0x27a500ac  addiu       $a1, $sp, 0xAC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c0ab8;
        }
    }
    ctx->pc = 0x1C0CECu;
label_1c0cec:
    // 0x1c0cec: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1c0cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_1c0cf0:
    // 0x1c0cf0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c0cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0cf4: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1c0cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c0cf8: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1c0cf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c0cfc: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1c0cfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c0d00: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1c0d00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c0d04: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1c0d04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c0d08: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x1c0d08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c0d0c: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x1c0d0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c0d10: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x1c0d10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c0d14: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1c0d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c0d18: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D18u;
        // 0x1c0d1c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0D20u;
    // 0x1c0d20: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c0d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c0d24: 0x0  nop
    ctx->pc = 0x1c0d24u;
    // NOP
}
