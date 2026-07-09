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

// Function: sub_00395B88
// Address: 0x395b88 - 0x395cc8
void sub_00395B88_0x395b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395B88_0x395b88");
#endif

    switch (ctx->pc) {
        case 0x395b88u: goto label_395b88;
        case 0x395b8cu: goto label_395b8c;
        case 0x395b90u: goto label_395b90;
        case 0x395b94u: goto label_395b94;
        case 0x395b98u: goto label_395b98;
        case 0x395b9cu: goto label_395b9c;
        case 0x395ba0u: goto label_395ba0;
        case 0x395ba4u: goto label_395ba4;
        case 0x395ba8u: goto label_395ba8;
        case 0x395bacu: goto label_395bac;
        case 0x395bb0u: goto label_395bb0;
        case 0x395bb4u: goto label_395bb4;
        case 0x395bb8u: goto label_395bb8;
        case 0x395bbcu: goto label_395bbc;
        case 0x395bc0u: goto label_395bc0;
        case 0x395bc4u: goto label_395bc4;
        case 0x395bc8u: goto label_395bc8;
        case 0x395bccu: goto label_395bcc;
        case 0x395bd0u: goto label_395bd0;
        case 0x395bd4u: goto label_395bd4;
        case 0x395bd8u: goto label_395bd8;
        case 0x395bdcu: goto label_395bdc;
        case 0x395be0u: goto label_395be0;
        case 0x395be4u: goto label_395be4;
        case 0x395be8u: goto label_395be8;
        case 0x395becu: goto label_395bec;
        case 0x395bf0u: goto label_395bf0;
        case 0x395bf4u: goto label_395bf4;
        case 0x395bf8u: goto label_395bf8;
        case 0x395bfcu: goto label_395bfc;
        case 0x395c00u: goto label_395c00;
        case 0x395c04u: goto label_395c04;
        case 0x395c08u: goto label_395c08;
        case 0x395c0cu: goto label_395c0c;
        case 0x395c10u: goto label_395c10;
        case 0x395c14u: goto label_395c14;
        case 0x395c18u: goto label_395c18;
        case 0x395c1cu: goto label_395c1c;
        case 0x395c20u: goto label_395c20;
        case 0x395c24u: goto label_395c24;
        case 0x395c28u: goto label_395c28;
        case 0x395c2cu: goto label_395c2c;
        case 0x395c30u: goto label_395c30;
        case 0x395c34u: goto label_395c34;
        case 0x395c38u: goto label_395c38;
        case 0x395c3cu: goto label_395c3c;
        case 0x395c40u: goto label_395c40;
        case 0x395c44u: goto label_395c44;
        case 0x395c48u: goto label_395c48;
        case 0x395c4cu: goto label_395c4c;
        case 0x395c50u: goto label_395c50;
        case 0x395c54u: goto label_395c54;
        case 0x395c58u: goto label_395c58;
        case 0x395c5cu: goto label_395c5c;
        case 0x395c60u: goto label_395c60;
        case 0x395c64u: goto label_395c64;
        case 0x395c68u: goto label_395c68;
        case 0x395c6cu: goto label_395c6c;
        case 0x395c70u: goto label_395c70;
        case 0x395c74u: goto label_395c74;
        case 0x395c78u: goto label_395c78;
        case 0x395c7cu: goto label_395c7c;
        case 0x395c80u: goto label_395c80;
        case 0x395c84u: goto label_395c84;
        case 0x395c88u: goto label_395c88;
        case 0x395c8cu: goto label_395c8c;
        case 0x395c90u: goto label_395c90;
        case 0x395c94u: goto label_395c94;
        case 0x395c98u: goto label_395c98;
        case 0x395c9cu: goto label_395c9c;
        case 0x395ca0u: goto label_395ca0;
        case 0x395ca4u: goto label_395ca4;
        case 0x395ca8u: goto label_395ca8;
        case 0x395cacu: goto label_395cac;
        case 0x395cb0u: goto label_395cb0;
        case 0x395cb4u: goto label_395cb4;
        case 0x395cb8u: goto label_395cb8;
        case 0x395cbcu: goto label_395cbc;
        case 0x395cc0u: goto label_395cc0;
        case 0x395cc4u: goto label_395cc4;
        default: break;
    }

    ctx->pc = 0x395b88u;

label_395b88:
    // 0x395b88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x395b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_395b8c:
    // 0x395b8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x395b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_395b90:
    // 0x395b90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x395b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_395b94:
    // 0x395b94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395b98:
    // 0x395b98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x395b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_395b9c:
    // 0x395b9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395ba0:
    // 0x395ba0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x395ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_395ba4:
    // 0x395ba4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x395ba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395ba8:
    // 0x395ba8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x395ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_395bac:
    // 0x395bac: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x395bacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_395bb0:
    // 0x395bb0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x395bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_395bb4:
    // 0x395bb4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x395bb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_395bb8:
    // 0x395bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395bbc:
    // 0x395bbc: 0xc0df54c  jal         func_37D530
label_395bc0:
    if (ctx->pc == 0x395BC0u) {
        ctx->pc = 0x395BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BBCu;
        // 0x395bc0: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395BC4u;
        goto label_395bc4;
    }
    ctx->pc = 0x395BBCu;
    SET_GPR_U32(ctx, 31, 0x395BC4u);
    ctx->pc = 0x395BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395BBCu;
    // 0x395bc0: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395BBCu, 0x395BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395BC4u;
label_395bc4:
    // 0x395bc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395bc8:
    // 0x395bc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x395bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_395bcc:
    // 0x395bcc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x395bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_395bd0:
    // 0x395bd0: 0xa0f809  jalr        $a1
label_395bd4:
    if (ctx->pc == 0x395BD4u) {
        ctx->pc = 0x395BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BD0u;
        // 0x395bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395BD8u;
        goto label_395bd8;
    }
    ctx->pc = 0x395BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395BD8u);
        ctx->pc = 0x395BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BD0u;
        // 0x395bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395BD0u, 0x395BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395BD8u;
label_395bd8:
    // 0x395bd8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395bdc:
    // 0x395bdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395be0:
    // 0x395be0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x395be0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_395be4:
    // 0x395be4: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x395be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_395be8:
    // 0x395be8: 0xc0f809  jalr        $a2
label_395bec:
    if (ctx->pc == 0x395BECu) {
        ctx->pc = 0x395BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BE8u;
        // 0x395bec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395BF0u;
        goto label_395bf0;
    }
    ctx->pc = 0x395BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395BF0u);
        ctx->pc = 0x395BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BE8u;
        // 0x395bec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395BE8u, 0x395BF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395BF0u;
label_395bf0:
    // 0x395bf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_395bf4:
    if (ctx->pc == 0x395BF4u) {
        ctx->pc = 0x395BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BF0u;
        // 0x395bf4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395BF8u;
        goto label_395bf8;
    }
    ctx->pc = 0x395BF0u;
    {
        const bool branch_taken_0x395bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395BF0u;
        // 0x395bf4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395bf0) {
            ctx->pc = 0x395C18u;
            goto label_395c18;
        }
    }
    ctx->pc = 0x395BF8u;
label_395bf8:
    // 0x395bf8: 0x24440014  addiu       $a0, $v0, 0x14
    ctx->pc = 0x395bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_395bfc:
    // 0x395bfc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x395bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_395c00:
    // 0x395c00: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x395c00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_395c04:
    // 0x395c04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_395c08:
    if (ctx->pc == 0x395C08u) {
        ctx->pc = 0x395C0Cu;
        goto label_395c0c;
    }
    ctx->pc = 0x395C04u;
    {
        const bool branch_taken_0x395c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x395c04) {
            ctx->pc = 0x395C18u;
            goto label_395c18;
        }
    }
    ctx->pc = 0x395C0Cu;
label_395c0c:
    // 0x395c0c: 0xc116efa  jal         func_45BBE8
label_395c10:
    if (ctx->pc == 0x395C10u) {
        ctx->pc = 0x395C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C0Cu;
        // 0x395c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C14u;
        goto label_395c14;
    }
    ctx->pc = 0x395C0Cu;
    SET_GPR_U32(ctx, 31, 0x395C14u);
    ctx->pc = 0x395C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395C0Cu;
    // 0x395c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x395C0Cu, 0x395C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395C14u;
label_395c14:
    // 0x395c14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x395c14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395c18:
    // 0x395c18: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_395c1c:
    if (ctx->pc == 0x395C1Cu) {
        ctx->pc = 0x395C20u;
        goto label_395c20;
    }
    ctx->pc = 0x395C18u;
    {
        const bool branch_taken_0x395c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x395c18) {
            ctx->pc = 0x395C38u;
            goto label_395c38;
        }
    }
    ctx->pc = 0x395C20u;
label_395c20:
    // 0x395c20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_395c24:
    if (ctx->pc == 0x395C24u) {
        ctx->pc = 0x395C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C20u;
        // 0x395c24: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C28u;
        goto label_395c28;
    }
    ctx->pc = 0x395C20u;
    {
        const bool branch_taken_0x395c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C20u;
        // 0x395c24: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c20) {
            ctx->pc = 0x395C30u;
            goto label_395c30;
        }
    }
    ctx->pc = 0x395C28u;
label_395c28:
    // 0x395c28: 0x10000002  b           . + 4 + (0x2 << 2)
label_395c2c:
    if (ctx->pc == 0x395C2Cu) {
        ctx->pc = 0x395C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C28u;
        // 0x395c2c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C30u;
        goto label_395c30;
    }
    ctx->pc = 0x395C28u;
    {
        const bool branch_taken_0x395c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C28u;
        // 0x395c2c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c28) {
            ctx->pc = 0x395C34u;
            goto label_395c34;
        }
    }
    ctx->pc = 0x395C30u;
label_395c30:
    // 0x395c30: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x395c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395c34:
    // 0x395c34: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x395c34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_395c38:
    // 0x395c38: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_395c3c:
    if (ctx->pc == 0x395C3Cu) {
        ctx->pc = 0x395C40u;
        goto label_395c40;
    }
    ctx->pc = 0x395C38u;
    {
        const bool branch_taken_0x395c38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x395c38) {
            ctx->pc = 0x395C50u;
            goto label_395c50;
        }
    }
    ctx->pc = 0x395C40u;
label_395c40:
    // 0x395c40: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_395c44:
    if (ctx->pc == 0x395C44u) {
        ctx->pc = 0x395C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C40u;
        // 0x395c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C48u;
        goto label_395c48;
    }
    ctx->pc = 0x395C40u;
    {
        const bool branch_taken_0x395c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C40u;
        // 0x395c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c40) {
            ctx->pc = 0x395C4Cu;
            goto label_395c4c;
        }
    }
    ctx->pc = 0x395C48u;
label_395c48:
    // 0x395c48: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x395c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_395c4c:
    // 0x395c4c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x395c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_395c50:
    // 0x395c50: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
label_395c54:
    if (ctx->pc == 0x395C54u) {
        ctx->pc = 0x395C58u;
        goto label_395c58;
    }
    ctx->pc = 0x395C50u;
    {
        const bool branch_taken_0x395c50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x395c50) {
            ctx->pc = 0x395C78u;
            goto label_395c78;
        }
    }
    ctx->pc = 0x395C58u;
label_395c58:
    // 0x395c58: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_395c5c:
    if (ctx->pc == 0x395C5Cu) {
        ctx->pc = 0x395C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C58u;
        // 0x395c5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C60u;
        goto label_395c60;
    }
    ctx->pc = 0x395C58u;
    {
        const bool branch_taken_0x395c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C58u;
        // 0x395c5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c58) {
            ctx->pc = 0x395C70u;
            goto label_395c70;
        }
    }
    ctx->pc = 0x395C60u;
label_395c60:
    // 0x395c60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x395c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_395c64:
    // 0x395c64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_395c68:
    if (ctx->pc == 0x395C68u) {
        ctx->pc = 0x395C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C64u;
        // 0x395c68: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C6Cu;
        goto label_395c6c;
    }
    ctx->pc = 0x395C64u;
    {
        const bool branch_taken_0x395c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x395c64) {
            ctx->pc = 0x395C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395C64u;
            // 0x395c68: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395C78u;
            goto label_395c78;
        }
    }
    ctx->pc = 0x395C6Cu;
label_395c6c:
    // 0x395c6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x395c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_395c70:
    // 0x395c70: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x395c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395c74:
    // 0x395c74: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x395c74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_395c78:
    // 0x395c78: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
label_395c7c:
    if (ctx->pc == 0x395C7Cu) {
        ctx->pc = 0x395C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C78u;
        // 0x395c7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C80u;
        goto label_395c80;
    }
    ctx->pc = 0x395C78u;
    {
        const bool branch_taken_0x395c78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C78u;
        // 0x395c7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c78) {
            ctx->pc = 0x395CA4u;
            goto label_395ca4;
        }
    }
    ctx->pc = 0x395C80u;
label_395c80:
    // 0x395c80: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_395c84:
    if (ctx->pc == 0x395C84u) {
        ctx->pc = 0x395C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C80u;
        // 0x395c84: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C88u;
        goto label_395c88;
    }
    ctx->pc = 0x395C80u;
    {
        const bool branch_taken_0x395c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x395C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C80u;
        // 0x395c84: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395c80) {
            ctx->pc = 0x395C98u;
            goto label_395c98;
        }
    }
    ctx->pc = 0x395C88u;
label_395c88:
    // 0x395c88: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x395c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_395c8c:
    // 0x395c8c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_395c90:
    if (ctx->pc == 0x395C90u) {
        ctx->pc = 0x395C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395C8Cu;
        // 0x395c90: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395C94u;
        goto label_395c94;
    }
    ctx->pc = 0x395C8Cu;
    {
        const bool branch_taken_0x395c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x395c8c) {
            ctx->pc = 0x395C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x395C8Cu;
            // 0x395c90: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x395CA4u;
            goto label_395ca4;
        }
    }
    ctx->pc = 0x395C94u;
label_395c94:
    // 0x395c94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x395c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_395c98:
    // 0x395c98: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x395c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395c9c:
    // 0x395c9c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x395c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_395ca0:
    // 0x395ca0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x395ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_395ca4:
    // 0x395ca4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x395ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_395ca8:
    // 0x395ca8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x395ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395cac:
    // 0x395cac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x395cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395cb0:
    // 0x395cb0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x395cb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395cb4:
    // 0x395cb4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x395cb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395cb8:
    // 0x395cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395cbc:
    // 0x395cbc: 0x3e00008  jr          $ra
label_395cc0:
    if (ctx->pc == 0x395CC0u) {
        ctx->pc = 0x395CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395CBCu;
        // 0x395cc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395CC4u;
        goto label_395cc4;
    }
    ctx->pc = 0x395CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395CBCu;
        // 0x395cc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395CC4u;
label_395cc4:
    // 0x395cc4: 0x0  nop
    ctx->pc = 0x395cc4u;
    // NOP
}
