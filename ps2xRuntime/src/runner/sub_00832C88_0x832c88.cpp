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

// Function: sub_00832C88
// Address: 0x832c88 - 0x832da8
void sub_00832C88_0x832c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00832C88_0x832c88");
#endif

    switch (ctx->pc) {
        case 0x832cb4u: goto label_832cb4;
        case 0x832cd0u: goto label_832cd0;
        case 0x832ce0u: goto label_832ce0;
        case 0x832cf4u: goto label_832cf4;
        case 0x832d4cu: goto label_832d4c;
        case 0x832d5cu: goto label_832d5c;
        case 0x832d78u: goto label_832d78;
        default: break;
    }

    ctx->pc = 0x832c88u;

    // 0x832c88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x832c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x832c8c: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x832c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x832c90: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x832c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x832c94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x832c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832c98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x832c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832c9c: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x832c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x832ca0: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x832ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x832ca4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x832ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x832ca8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x832ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x832cac: 0xc20cd78  jal         func_8335E0
    ctx->pc = 0x832CACu;
    SET_GPR_U32(ctx, 31, 0x832CB4u);
    ctx->pc = 0x832CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832CACu;
    // 0x832cb0: 0x3c140090  lui         $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8335E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8335E0u, 0x832CACu, 0x832CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832CB4u;
label_832cb4:
    // 0x832cb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x832cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832cb8: 0x8e93f5c0  lw          $s3, -0xA40($s4)
    ctx->pc = 0x832cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294964672)));
    // 0x832cbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x832cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x832cc0: 0x12620030  beq         $s3, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x832CC0u;
    {
        const bool branch_taken_0x832cc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x832CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832CC0u;
        // 0x832cc4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832cc0) {
            ctx->pc = 0x832D84u;
            goto label_832d84;
        }
    }
    ctx->pc = 0x832CC8u;
    // 0x832cc8: 0xc20d87a  jal         func_8361E8
    ctx->pc = 0x832CC8u;
    SET_GPR_U32(ctx, 31, 0x832CD0u);
    ctx->pc = 0x832CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832CC8u;
    // 0x832ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8361E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8361E8u, 0x832CC8u, 0x832CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832CD0u;
label_832cd0:
    // 0x832cd0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x832CD0u;
    {
        const bool branch_taken_0x832cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832CD0u;
        // 0x832cd4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832cd0) {
            ctx->pc = 0x832D84u;
            goto label_832d84;
        }
    }
    ctx->pc = 0x832CD8u;
    // 0x832cd8: 0xc20d87a  jal         func_8361E8
    ctx->pc = 0x832CD8u;
    SET_GPR_U32(ctx, 31, 0x832CE0u);
    ctx->pc = 0x832CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832CD8u;
    // 0x832cdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8361E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8361E8u, 0x832CD8u, 0x832CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832CE0u;
label_832ce0:
    // 0x832ce0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x832CE0u;
    {
        const bool branch_taken_0x832ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832CE0u;
        // 0x832ce4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ce0) {
            ctx->pc = 0x832D84u;
            goto label_832d84;
        }
    }
    ctx->pc = 0x832CE8u;
    // 0x832ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x832ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832cec: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x832CECu;
    SET_GPR_U32(ctx, 31, 0x832CF4u);
    ctx->pc = 0x832CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832CECu;
    // 0x832cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x832CECu, 0x832CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832CF4u;
label_832cf4:
    // 0x832cf4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x832CF4u;
    {
        const bool branch_taken_0x832cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832CF4u;
        // 0x832cf8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832cf4) {
            ctx->pc = 0x832D84u;
            goto label_832d84;
        }
    }
    ctx->pc = 0x832CFCu;
    // 0x832cfc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832d00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x832d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832d04: 0x24424218  addiu       $v0, $v0, 0x4218
    ctx->pc = 0x832d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16920));
    // 0x832d08: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x832d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x832d0c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x832d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x832d10: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x832d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x832d14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x832d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x832d18: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x832D18u;
    {
        const bool branch_taken_0x832d18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x832D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832D18u;
        // 0x832d1c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832d18) {
            ctx->pc = 0x832D28u;
            goto label_832d28;
        }
    }
    ctx->pc = 0x832D20u;
    // 0x832d20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x832D20u;
    {
        const bool branch_taken_0x832d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832D20u;
        // 0x832d24: 0xffb10018  sd          $s1, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832d20) {
            ctx->pc = 0x832D34u;
            goto label_832d34;
        }
    }
    ctx->pc = 0x832D28u;
label_832d28:
    // 0x832d28: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832d2c: 0xdc434220  ld          $v1, 0x4220($v0)
    ctx->pc = 0x832d2cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x904220u));
    // 0x832d30: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x832d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
label_832d34:
    // 0x832d34: 0x8e83f5c0  lw          $v1, -0xA40($s4)
    ctx->pc = 0x832d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294964672)));
    // 0x832d38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x832d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x832d3c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x832D3Cu;
    {
        const bool branch_taken_0x832d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x832d3c) {
            ctx->pc = 0x832D54u;
            goto label_832d54;
        }
    }
    ctx->pc = 0x832D44u;
    // 0x832d44: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x832D44u;
    SET_GPR_U32(ctx, 31, 0x832D4Cu);
    ctx->pc = 0x832D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832D44u;
    // 0x832d48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x832D44u, 0x832D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832D4Cu;
label_832d4c:
    // 0x832d4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x832D4Cu;
    {
        const bool branch_taken_0x832d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832D4Cu;
        // 0x832d50: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832d4c) {
            ctx->pc = 0x832D68u;
            goto label_832d68;
        }
    }
    ctx->pc = 0x832D54u;
label_832d54:
    // 0x832d54: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x832D54u;
    SET_GPR_U32(ctx, 31, 0x832D5Cu);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x832D54u, 0x832D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832D5Cu;
label_832d5c:
    // 0x832d5c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x832d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x832d60: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x832d60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x832d64: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x832d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_832d68:
    // 0x832d68: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x832D68u;
    {
        const bool branch_taken_0x832d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832d68) {
            ctx->pc = 0x832D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x832D68u;
            // 0x832d6c: 0xdfa20018  ld          $v0, 0x18($sp) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x832D84u;
            goto label_832d84;
        }
    }
    ctx->pc = 0x832D70u;
    // 0x832d70: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x832D70u;
    SET_GPR_U32(ctx, 31, 0x832D78u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x832D70u, 0x832D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832D78u;
label_832d78:
    // 0x832d78: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x832d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x832d7c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x832d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x832d80: 0xdfa20018  ld          $v0, 0x18($sp)
    ctx->pc = 0x832d80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_832d84:
    // 0x832d84: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x832d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x832d88: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x832d88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x832d8c: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x832d8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x832d90: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x832d90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x832d94: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x832d94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x832d98: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x832d98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x832d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x832D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832D9Cu;
        // 0x832da0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832DA4u;
    // 0x832da4: 0x0  nop
    ctx->pc = 0x832da4u;
    // NOP
}
