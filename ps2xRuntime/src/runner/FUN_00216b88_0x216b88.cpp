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

// Function: FUN_00216b88
// Address: 0x216b88 - 0x216e40
void FUN_00216b88_0x216b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216b88_0x216b88");
#endif

    switch (ctx->pc) {
        case 0x216bccu: goto label_216bcc;
        case 0x216be4u: goto label_216be4;
        case 0x216c14u: goto label_216c14;
        case 0x216c34u: goto label_216c34;
        case 0x216db4u: goto label_216db4;
        case 0x216e14u: goto label_216e14;
        default: break;
    }

    ctx->pc = 0x216b88u;

    // 0x216b88: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x216b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x216b8c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x216b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x216b90: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x216b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x216b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b98: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x216b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x216b9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ba0: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x216ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x216ba4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x216ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x216ba8: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x216ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x216bac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bb0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216bb4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216bb8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216bb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bbc: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x216bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x216bc0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x216bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x216bc4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216BC4u;
    SET_GPR_U32(ctx, 31, 0x216BCCu);
    ctx->pc = 0x216BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216BC4u;
    // 0x216bc8: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216BC4u, 0x216BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BCCu;
label_216bcc:
    // 0x216bcc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216bd0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216bd4: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x216bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x216bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216BDCu;
    SET_GPR_U32(ctx, 31, 0x216BE4u);
    ctx->pc = 0x216BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216BDCu;
    // 0x216be0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216BDCu, 0x216BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BE4u;
label_216be4:
    // 0x216be4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216BE4u;
    {
        const bool branch_taken_0x216be4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BE4u;
        // 0x216be8: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216be4) {
            ctx->pc = 0x216BFCu;
            goto label_216bfc;
        }
    }
    ctx->pc = 0x216BECu;
    // 0x216bec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216bf0: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216bf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216BF4u;
    {
        const bool branch_taken_0x216bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BF4u;
        // 0x216bf8: 0x24a5b8d8  addiu       $a1, $a1, -0x4728 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216bf4) {
            ctx->pc = 0x216C08u;
            goto label_216c08;
        }
    }
    ctx->pc = 0x216BFCu;
label_216bfc:
    // 0x216bfc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216c00: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216c00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216c04: 0x24a5baa8  addiu       $a1, $a1, -0x4558
    ctx->pc = 0x216c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
label_216c08:
    // 0x216c08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216C0Cu;
    SET_GPR_U32(ctx, 31, 0x216C14u);
    ctx->pc = 0x216C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C0Cu;
    // 0x216c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216C0Cu, 0x216C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C14u;
label_216c14:
    // 0x216c14: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x216C14u;
    {
        const bool branch_taken_0x216c14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C14u;
        // 0x216c18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c14) {
            ctx->pc = 0x216C34u;
            goto label_216c34;
        }
    }
    ctx->pc = 0x216C1Cu;
    // 0x216c1c: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x216c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x216c20: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216c20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c28: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216c2c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216C2Cu;
    SET_GPR_U32(ctx, 31, 0x216C34u);
    ctx->pc = 0x216C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C2Cu;
    // 0x216c30: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216C2Cu, 0x216C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C34u;
label_216c34:
    // 0x216c34: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216C34u;
    {
        const bool branch_taken_0x216c34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C34u;
        // 0x216c38: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c34) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C3Cu;
    // 0x216c3c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216C3Cu;
    {
        const bool branch_taken_0x216c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C3Cu;
        // 0x216c40: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c3c) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C44u;
    // 0x216c44: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216C44u;
    {
        const bool branch_taken_0x216c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C44u;
        // 0x216c48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c44) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C4Cu;
    // 0x216c4c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216C4Cu;
    {
        const bool branch_taken_0x216c4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C4Cu;
        // 0x216c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c4c) {
            ctx->pc = 0x216C58u;
            goto label_216c58;
        }
    }
    ctx->pc = 0x216C54u;
label_216c54:
    // 0x216c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216c58:
    // 0x216c58: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x216C58u;
    {
        const bool branch_taken_0x216c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C58u;
        // 0x216c5c: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c58) {
            ctx->pc = 0x216E18u;
            goto label_216e18;
        }
    }
    ctx->pc = 0x216C60u;
    // 0x216c60: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x216c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x216c64: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x216c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x216c68: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x216c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216c6c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216c70: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216c74: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x216c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x216c78: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216c7c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x216c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216c80: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x216c84: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x216c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216c88: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x216c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216c8c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x216c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x216c90: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x216c90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x216c94: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x216c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x216c98: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x216c98u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x216c9c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x216c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216ca0: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x216ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x216ca4: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x216ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216ca8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x216ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x216cac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x216cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216cb0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x216cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x216cb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x216cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x216cb8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x216cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x216cbc: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x216cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x216cc0: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x216cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x216cc4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216cc8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216ccc: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x216cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x216cd0: 0x34637363  ori         $v1, $v1, 0x7363
    ctx->pc = 0x216cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29539);
    // 0x216cd4: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x216cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x216cd8: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x216cd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216cdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x216cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x216ce0: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x216ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216ce4: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x216ce4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x216ce8: 0x356b7363  ori         $t3, $t3, 0x7363
    ctx->pc = 0x216ce8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29539);
    // 0x216cec: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216cf0: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x216cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x216cf4: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x216cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x216cf8: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x216cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x216cfc: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x216cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x216d00: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216d04: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x216d04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x216d08: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216d0c: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x216d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x216d10: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x216d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x216d14: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x216d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x216d18: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x216d18u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x216d1c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x216d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216d20: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x216d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x216d24: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x216d24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x216d28: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x216d28u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216d2c: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x216d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x216d30: 0x34637363  ori         $v1, $v1, 0x7363
    ctx->pc = 0x216d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29539);
    // 0x216d34: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x216d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x216d38: 0x34846c63  ori         $a0, $a0, 0x6C63
    ctx->pc = 0x216d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27747);
    // 0x216d3c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216d40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216d44: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x216d44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x216d48: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x216d48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x216d4c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216d50: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x216d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x216d54: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216d58: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x216d58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x216d5c: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x216d5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216d60: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x216d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x216d64: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x216d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x216d68: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x216d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x216d6c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x216d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x216d70: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x216d70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x216d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x216d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d78: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x216d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x216d7c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x216d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d80: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216d84: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d88: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x216d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x216d8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x216d8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d90: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x216d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x216d94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d98: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x216d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x216d9c: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x216d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x216da0: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x216da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x216da4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x216da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x216da8: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x216da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x216dac: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x216DACu;
    SET_GPR_U32(ctx, 31, 0x216DB4u);
    ctx->pc = 0x216DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216DACu;
    // 0x216db0: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x216DACu, 0x216DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DB4u;
label_216db4:
    // 0x216db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216db8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216DB8u;
    {
        const bool branch_taken_0x216db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DB8u;
        // 0x216dbc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216db8) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DC0u;
    // 0x216dc0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216DC0u;
    {
        const bool branch_taken_0x216dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DC0u;
        // 0x216dc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dc0) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DC8u;
    // 0x216dc8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216DC8u;
    {
        const bool branch_taken_0x216dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DC8u;
        // 0x216dcc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dc8) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DD0u;
    // 0x216dd0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216DD0u;
    {
        const bool branch_taken_0x216dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DD0u;
        // 0x216dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dd0) {
            ctx->pc = 0x216DDCu;
            goto label_216ddc;
        }
    }
    ctx->pc = 0x216DD8u;
label_216dd8:
    // 0x216dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216ddc:
    // 0x216ddc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216DDCu;
    {
        const bool branch_taken_0x216ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DDCu;
        // 0x216de0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ddc) {
            ctx->pc = 0x216E18u;
            goto label_216e18;
        }
    }
    ctx->pc = 0x216DE4u;
    // 0x216de4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216de8: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216de8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x216dec: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x216decu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x216df0: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x216df0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216df4: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216df8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x216df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216dfc: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x216dfcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x216e00: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216e00u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216e04: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216e04u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216e08: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x216e08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216E0Cu;
    SET_GPR_U32(ctx, 31, 0x216E14u);
    ctx->pc = 0x216E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E0Cu;
    // 0x216e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216E0Cu, 0x216E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E14u;
label_216e14:
    // 0x216e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216e18:
    // 0x216e18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e1c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x216e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216e20: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x216e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216e24: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x216e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216e28: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x216e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x216e2c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x216e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x216e30: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x216e30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x216e34: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x216e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x216e38: 0x3e00008  jr          $ra
    ctx->pc = 0x216E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E38u;
        // 0x216e3c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216E40u;
}
