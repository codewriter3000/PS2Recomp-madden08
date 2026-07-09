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

// Function: FUN_00650a58
// Address: 0x650a58 - 0x650bf0
void FUN_00650a58_0x650a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00650a58_0x650a58");
#endif

    switch (ctx->pc) {
        case 0x650aacu: goto label_650aac;
        case 0x650ac0u: goto label_650ac0;
        case 0x650b10u: goto label_650b10;
        case 0x650b28u: goto label_650b28;
        case 0x650b88u: goto label_650b88;
        case 0x650b98u: goto label_650b98;
        default: break;
    }

    ctx->pc = 0x650a58u;

    // 0x650a58: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x650a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x650a5c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x650a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x650a60: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x650a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x650a64: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x650a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a68: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x650a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x650a6c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x650a6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a70: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x650a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x650a74: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x650a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a78: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x650a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x650a7c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x650a7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a80: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x650a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x650a84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x650a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a88: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x650a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x650a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x650a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650a90: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x650a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x650a94: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x650a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x650a98: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x650a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x650a9c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x650a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x650aa0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x650aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x650aa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x650AA4u;
    SET_GPR_U32(ctx, 31, 0x650AACu);
    ctx->pc = 0x650AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650AA4u;
    // 0x650aa8: 0x13b880  sll         $s7, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x650AA4u, 0x650AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650AACu;
label_650aac:
    // 0x650aac: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x650aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x650ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650ab4: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x650ab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x650ab8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x650ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x650abc: 0x0  nop
    ctx->pc = 0x650abcu;
    // NOP
label_650ac0:
    // 0x650ac0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x650ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x650ac4: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x650ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x650ac8: 0x953021  addu        $a2, $a0, $s5
    ctx->pc = 0x650ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x650acc: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x650accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x650ad0: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x650ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x650ad4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x650ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x650ad8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x650ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x650adc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x650adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x650ae0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x650AE0u;
    {
        const bool branch_taken_0x650ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650AE0u;
        // 0x650ae4: 0x24920001  addiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650ae0) {
            ctx->pc = 0x650B68u;
            goto label_650b68;
        }
    }
    ctx->pc = 0x650AE8u;
    // 0x650ae8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x650ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x650aec: 0x24421fa0  addiu       $v0, $v0, 0x1FA0
    ctx->pc = 0x650aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8096));
    // 0x650af0: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x650af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x650af4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x650af4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x650af8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x650af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x650afc: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x650AFCu;
    {
        const bool branch_taken_0x650afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x650afc) {
            ctx->pc = 0x650B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650AFCu;
            // 0x650b00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650B6Cu;
            goto label_650b6c;
        }
    }
    ctx->pc = 0x650B04u;
    // 0x650b04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x650b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b08: 0xc1940e2  jal         func_650388
    ctx->pc = 0x650B08u;
    SET_GPR_U32(ctx, 31, 0x650B10u);
    ctx->pc = 0x650B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650B08u;
    // 0x650b0c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650388u, 0x650B08u, 0x650B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650B10u;
label_650b10:
    // 0x650b10: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x650B10u;
    {
        const bool branch_taken_0x650b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650B10u;
        // 0x650b14: 0x8f82a080  lw          $v0, -0x5F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650b10) {
            ctx->pc = 0x650B68u;
            goto label_650b68;
        }
    }
    ctx->pc = 0x650B18u;
    // 0x650b18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x650b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x650b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x650b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b24: 0x2e22821  addu        $a1, $s7, $v0
    ctx->pc = 0x650b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_650b28:
    // 0x650b28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x650b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x650b2c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x650b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x650b30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x650b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x650b34: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x650b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x650b38: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x650b38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x650b3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x650B3Cu;
    {
        const bool branch_taken_0x650b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x650B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650B3Cu;
        // 0x650b40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650b3c) {
            ctx->pc = 0x650B5Cu;
            goto label_650b5c;
        }
    }
    ctx->pc = 0x650B44u;
    // 0x650b44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x650b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x650b48: 0x0  nop
    ctx->pc = 0x650b48u;
    // NOP
    // 0x650b4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x650b4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x650b50: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x650b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x650b54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x650b54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x650b58: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x650b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_650b5c:
    // 0x650b5c: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x650b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x650b60: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x650B60u;
    {
        const bool branch_taken_0x650b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650B60u;
        // 0x650b64: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650b60) {
            ctx->pc = 0x650B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650b28;
        }
    }
    ctx->pc = 0x650B68u;
label_650b68:
    // 0x650b68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x650b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_650b6c:
    // 0x650b6c: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x650b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x650b70: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x650B70u;
    {
        const bool branch_taken_0x650b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650B70u;
        // 0x650b74: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650b70) {
            ctx->pc = 0x650AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650ac0;
        }
    }
    ctx->pc = 0x650B78u;
    // 0x650b78: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x650b78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x650b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x650b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b80: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x650b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650b84: 0x0  nop
    ctx->pc = 0x650b84u;
    // NOP
label_650b88:
    // 0x650b88: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x650b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x650b8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x650b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x650b90: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x650B90u;
    SET_GPR_U32(ctx, 31, 0x650B98u);
    ctx->pc = 0x650B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650B90u;
    // 0x650b94: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x650B90u, 0x650B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650B98u;
label_650b98:
    // 0x650b98: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x650b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x650b9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x650b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650ba0: 0x2e250015  sltiu       $a1, $s1, 0x15
    ctx->pc = 0x650ba0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x650ba4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x650ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x650ba8: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x650ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x650bac: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x650bacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x650bb0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x650bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x650bb4: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x650BB4u;
    {
        const bool branch_taken_0x650bb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x650BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650BB4u;
        // 0x650bb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650bb4) {
            ctx->pc = 0x650B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650b88;
        }
    }
    ctx->pc = 0x650BBCu;
    // 0x650bbc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x650bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x650bc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x650bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650bc4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x650bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x650bc8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x650bc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x650bcc: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x650bccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x650bd0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x650bd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x650bd4: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x650bd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x650bd8: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x650bd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x650bdc: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x650bdcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x650be0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x650be0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x650be4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x650be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x650be8: 0x3e00008  jr          $ra
    ctx->pc = 0x650BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x650BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650BE8u;
        // 0x650bec: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x650BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x650BF0u;
}
