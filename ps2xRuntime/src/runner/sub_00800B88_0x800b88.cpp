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

// Function: sub_00800B88
// Address: 0x800b88 - 0x800cb8
void sub_00800B88_0x800b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00800B88_0x800b88");
#endif

    switch (ctx->pc) {
        case 0x800bb8u: goto label_800bb8;
        case 0x800c80u: goto label_800c80;
        default: break;
    }

    ctx->pc = 0x800b88u;

    // 0x800b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x800b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x800b8c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x800b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x800b90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x800b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x800b94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x800b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x800b98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x800b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x800b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x800b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x800ba0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x800ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x800ba4: 0x8c91001c  lw          $s1, 0x1C($a0)
    ctx->pc = 0x800ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x800ba8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x800ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x800bac: 0x1043003b  beq         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x800BACu;
    {
        const bool branch_taken_0x800bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x800BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800BACu;
        // 0x800bb0: 0x8c920020  lw          $s2, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800bac) {
            ctx->pc = 0x800C9Cu;
            goto label_800c9c;
        }
    }
    ctx->pc = 0x800BB4u;
    // 0x800bb4: 0x0  nop
    ctx->pc = 0x800bb4u;
    // NOP
label_800bb8:
    // 0x800bb8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x800bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x800bbc: 0x52000032  beql        $s0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x800BBCu;
    {
        const bool branch_taken_0x800bbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x800bbc) {
            ctx->pc = 0x800BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800BBCu;
            // 0x800bc0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800C88u;
            goto label_800c88;
        }
    }
    ctx->pc = 0x800BC4u;
    // 0x800bc4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x800bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x800bc8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x800bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x800bcc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x800BCCu;
    {
        const bool branch_taken_0x800bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800BCCu;
        // 0x800bd0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800bcc) {
            ctx->pc = 0x800C84u;
            goto label_800c84;
        }
    }
    ctx->pc = 0x800BD4u;
    // 0x800bd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x800bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x800bd8: 0x24421aa0  addiu       $v0, $v0, 0x1AA0
    ctx->pc = 0x800bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6816));
    // 0x800bdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x800bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x800be0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x800be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x800be4: 0x800008  jr          $a0
    ctx->pc = 0x800BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x800BECu: goto label_800bec;
            case 0x800C10u: goto label_800c10;
            case 0x800C54u: goto label_800c54;
            case 0x800C84u: goto label_800c84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800BE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x800BECu;
label_800bec:
    // 0x800bec: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x800becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800bf0: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x800bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x800bf4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x800BF4u;
    {
        const bool branch_taken_0x800bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x800bf4) {
            ctx->pc = 0x800BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800BF4u;
            // 0x800bf8: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800C24u;
            goto label_800c24;
        }
    }
    ctx->pc = 0x800BFCu;
    // 0x800bfc: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x800bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x800c00: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x800C00u;
    {
        const bool branch_taken_0x800c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x800c00) {
            ctx->pc = 0x800C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800C00u;
            // 0x800c04: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800C38u;
            goto label_800c38;
        }
    }
    ctx->pc = 0x800C08u;
    // 0x800c08: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x800C08u;
    {
        const bool branch_taken_0x800c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C08u;
        // 0x800c0c: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c08) {
            ctx->pc = 0x800C40u;
            goto label_800c40;
        }
    }
    ctx->pc = 0x800C10u;
label_800c10:
    // 0x800c10: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x800c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800c14: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x800c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x800c18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x800C18u;
    {
        const bool branch_taken_0x800c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C18u;
        // 0x800c1c: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c18) {
            ctx->pc = 0x800C2Cu;
            goto label_800c2c;
        }
    }
    ctx->pc = 0x800C20u;
    // 0x800c20: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x800c20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_800c24:
    // 0x800c24: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x800C24u;
    {
        const bool branch_taken_0x800c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C24u;
        // 0x800c28: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c24) {
            ctx->pc = 0x800C84u;
            goto label_800c84;
        }
    }
    ctx->pc = 0x800C2Cu;
label_800c2c:
    // 0x800c2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x800C2Cu;
    {
        const bool branch_taken_0x800c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C2Cu;
        // 0x800c30: 0x2c620021  sltiu       $v0, $v1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c2c) {
            ctx->pc = 0x800C40u;
            goto label_800c40;
        }
    }
    ctx->pc = 0x800C34u;
    // 0x800c34: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x800c34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_800c38:
    // 0x800c38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x800C38u;
    {
        const bool branch_taken_0x800c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C38u;
        // 0x800c3c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c38) {
            ctx->pc = 0x800C84u;
            goto label_800c84;
        }
    }
    ctx->pc = 0x800C40u;
label_800c40:
    // 0x800c40: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x800C40u;
    {
        const bool branch_taken_0x800c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x800c40) {
            ctx->pc = 0x800C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800C40u;
            // 0x800c44: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800C88u;
            goto label_800c88;
        }
    }
    ctx->pc = 0x800C48u;
    // 0x800c48: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x800c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x800c4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x800C4Cu;
    {
        const bool branch_taken_0x800c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C4Cu;
        // 0x800c50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c4c) {
            ctx->pc = 0x800C84u;
            goto label_800c84;
        }
    }
    ctx->pc = 0x800C54u;
label_800c54:
    // 0x800c54: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x800c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x800c58: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x800c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x800c5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x800C5Cu;
    {
        const bool branch_taken_0x800c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C5Cu;
        // 0x800c60: 0x2c620041  sltiu       $v0, $v1, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c5c) {
            ctx->pc = 0x800C70u;
            goto label_800c70;
        }
    }
    ctx->pc = 0x800C64u;
    // 0x800c64: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x800c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x800c68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x800C68u;
    {
        const bool branch_taken_0x800c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C68u;
        // 0x800c6c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c68) {
            ctx->pc = 0x800C84u;
            goto label_800c84;
        }
    }
    ctx->pc = 0x800C70u;
label_800c70:
    // 0x800c70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x800C70u;
    {
        const bool branch_taken_0x800c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x800c70) {
            ctx->pc = 0x800C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800C70u;
            // 0x800c74: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800C88u;
            goto label_800c88;
        }
    }
    ctx->pc = 0x800C78u;
    // 0x800c78: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x800C78u;
    SET_GPR_U32(ctx, 31, 0x800C80u);
    ctx->pc = 0x800C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800C78u;
    // 0x800c7c: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x800C78u, 0x800C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800C80u;
label_800c80:
    // 0x800c80: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x800c80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_800c84:
    // 0x800c84: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x800c84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_800c88:
    // 0x800c88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x800c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x800c8c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x800c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x800c90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x800c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x800c94: 0x1462ffc8  bne         $v1, $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x800C94u;
    {
        const bool branch_taken_0x800c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800C94u;
        // 0x800c98: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800c94) {
            ctx->pc = 0x800BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_800bb8;
        }
    }
    ctx->pc = 0x800C9Cu;
label_800c9c:
    // 0x800c9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x800c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800ca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x800ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x800ca4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x800ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x800ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x800ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x800cac: 0x3e00008  jr          $ra
    ctx->pc = 0x800CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x800CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800CACu;
        // 0x800cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x800CB4u;
    // 0x800cb4: 0x0  nop
    ctx->pc = 0x800cb4u;
    // NOP
}
