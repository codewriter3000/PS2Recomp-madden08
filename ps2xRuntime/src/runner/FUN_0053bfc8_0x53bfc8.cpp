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

// Function: FUN_0053bfc8
// Address: 0x53bfc8 - 0x53c0b0
void FUN_0053bfc8_0x53bfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053bfc8_0x53bfc8");
#endif

    switch (ctx->pc) {
        case 0x53bff8u: goto label_53bff8;
        case 0x53c020u: goto label_53c020;
        case 0x53c060u: goto label_53c060;
        case 0x53c06cu: goto label_53c06c;
        default: break;
    }

    ctx->pc = 0x53bfc8u;

    // 0x53bfc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x53bfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x53bfcc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x53bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x53bfd0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53bfd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bfd4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53bfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x53bfd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x53bfdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x53bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53bfe0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x53bfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53bfe4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x53bfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x53bfe8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x53bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x53bfec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53bfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53bff0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x53BFF0u;
    SET_GPR_U32(ctx, 31, 0x53BFF8u);
    ctx->pc = 0x53BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BFF0u;
    // 0x53bff4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x53BFF0u, 0x53BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BFF8u;
label_53bff8:
    // 0x53bff8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x53bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x53bffc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x53bffcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x53c000: 0x24423280  addiu       $v0, $v0, 0x3280
    ctx->pc = 0x53c000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12928));
    // 0x53c004: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x53c004u;
    { uint32_t bits = FAST_READ32(0x8B3284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c008: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53c008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53c00c: 0x0  nop
    ctx->pc = 0x53c00cu;
    // NOP
    // 0x53c010: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x53C010u;
    {
        const bool branch_taken_0x53c010 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53c010) {
            ctx->pc = 0x53C014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C010u;
            // 0x53c014: 0x96930004  lhu         $s3, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C04Cu;
            goto label_53c04c;
        }
    }
    ctx->pc = 0x53C018u;
    // 0x53c018: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x53c018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53c01c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x53c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_53c020:
    // 0x53c020: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x53c020u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53c024: 0x2e430004  sltiu       $v1, $s2, 0x4
    ctx->pc = 0x53c024u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x53c028: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x53C028u;
    {
        const bool branch_taken_0x53c028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C028u;
        // 0x53c02c: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c028) {
            ctx->pc = 0x53C048u;
            goto label_53c048;
        }
    }
    ctx->pc = 0x53C030u;
    // 0x53c030: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x53c030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53c034: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x53c034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c038: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53c038u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53c03c: 0x0  nop
    ctx->pc = 0x53c03cu;
    // NOP
    // 0x53c040: 0x4501fff7  bc1t        . + 4 + (-0x9 << 2)
    ctx->pc = 0x53C040u;
    {
        const bool branch_taken_0x53c040 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x53C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C040u;
        // 0x53c044: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c040) {
            ctx->pc = 0x53C020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c020;
        }
    }
    ctx->pc = 0x53C048u;
label_53c048:
    // 0x53c048: 0x96930004  lhu         $s3, 0x4($s4)
    ctx->pc = 0x53c048u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_53c04c:
    // 0x53c04c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x53C04Cu;
    {
        const bool branch_taken_0x53c04c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C04Cu;
        // 0x53c050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c04c) {
            ctx->pc = 0x53C088u;
            goto label_53c088;
        }
    }
    ctx->pc = 0x53C054u;
    // 0x53c054: 0x3c115346  lui         $s1, 0x5346
    ctx->pc = 0x53c054u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21318 << 16));
    // 0x53c058: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x53c058u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53c05c: 0x3631414e  ori         $s1, $s1, 0x414E
    ctx->pc = 0x53c05cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16718);
label_53c060:
    // 0x53c060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53c060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c064: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x53C064u;
    SET_GPR_U32(ctx, 31, 0x53C06Cu);
    ctx->pc = 0x53C068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C064u;
    // 0x53c068: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x53C064u, 0x53C06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C06Cu;
label_53c06c:
    // 0x53c06c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c070: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53c070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53c074: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53c074u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53c078: 0x711826  xor         $v1, $v1, $s1
    ctx->pc = 0x53c078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 17));
    // 0x53c07c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x53c07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x53c080: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53C080u;
    {
        const bool branch_taken_0x53c080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C080u;
        // 0x53c084: 0x2a3900a  movz        $s2, $s5, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c080) {
            ctx->pc = 0x53C060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c060;
        }
    }
    ctx->pc = 0x53C088u;
label_53c088:
    // 0x53c088: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53c088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c08c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x53c08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53c090: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x53c090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c094: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53c094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c098: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x53c098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c09c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x53c09cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53c0a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x53c0a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53c0a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x53C0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C0A8u;
        // 0x53c0ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C0B0u;
}
