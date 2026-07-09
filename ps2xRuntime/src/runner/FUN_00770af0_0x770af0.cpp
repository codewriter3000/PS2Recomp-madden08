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

// Function: FUN_00770af0
// Address: 0x770af0 - 0x770c60
void FUN_00770af0_0x770af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00770af0_0x770af0");
#endif

    switch (ctx->pc) {
        case 0x770b68u: goto label_770b68;
        case 0x770b70u: goto label_770b70;
        case 0x770b7cu: goto label_770b7c;
        case 0x770bb0u: goto label_770bb0;
        case 0x770bbcu: goto label_770bbc;
        case 0x770bccu: goto label_770bcc;
        case 0x770be8u: goto label_770be8;
        case 0x770c20u: goto label_770c20;
        case 0x770c38u: goto label_770c38;
        default: break;
    }

    ctx->pc = 0x770af0u;

    // 0x770af0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x770af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x770af4: 0x38a50026  xori        $a1, $a1, 0x26
    ctx->pc = 0x770af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)38);
    // 0x770af8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x770af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x770afc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x770afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x770b00: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x770b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x770b04: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x770b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x770b08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x770b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x770b0c: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x770b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x770b10: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x770b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x770b14: 0x24150038  addiu       $s5, $zero, 0x38
    ctx->pc = 0x770b14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x770b18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x770b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x770b1c: 0x65880b  movn        $s1, $v1, $a1
    ctx->pc = 0x770b1cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x770b20: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x770b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x770b24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x770b24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770b28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x770b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x770b2c: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x770b2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x770b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x770b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770b34: 0x45a80b  movn        $s5, $v0, $a1
    ctx->pc = 0x770b34u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x770b38: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x770b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x770b3c: 0x10c0003a  beqz        $a2, . + 4 + (0x3A << 2)
    ctx->pc = 0x770B3Cu;
    {
        const bool branch_taken_0x770b3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x770B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770B3Cu;
        // 0x770b40: 0x24d20026  addiu       $s2, $a2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770b3c) {
            ctx->pc = 0x770C28u;
            goto label_770c28;
        }
    }
    ctx->pc = 0x770B44u;
    // 0x770b44: 0x2cc2000b  sltiu       $v0, $a2, 0xB
    ctx->pc = 0x770b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x770b48: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x770B48u;
    {
        const bool branch_taken_0x770b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x770b48) {
            ctx->pc = 0x770B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x770B48u;
            // 0x770b4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x770B60u;
            goto label_770b60;
        }
    }
    ctx->pc = 0x770B50u;
    // 0x770b50: 0x24120032  addiu       $s2, $zero, 0x32
    ctx->pc = 0x770b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x770b54: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x770b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x770b58: 0x45900a  movz        $s2, $v0, $a1
    ctx->pc = 0x770b58u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x770b5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x770b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_770b60:
    // 0x770b60: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x770B60u;
    SET_GPR_U32(ctx, 31, 0x770B68u);
    ctx->pc = 0x770B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770B60u;
    // 0x770b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x770B60u, 0x770B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770B68u;
label_770b68:
    // 0x770b68: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x770B68u;
    SET_GPR_U32(ctx, 31, 0x770B70u);
    ctx->pc = 0x770B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770B68u;
    // 0x770b6c: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x770B68u, 0x770B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770B70u;
label_770b70:
    // 0x770b70: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x770b70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x770b74: 0xc1dc2ae  jal         func_770AB8
    ctx->pc = 0x770B74u;
    SET_GPR_U32(ctx, 31, 0x770B7Cu);
    ctx->pc = 0x770B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770B74u;
    // 0x770b78: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770AB8u, 0x770B74u, 0x770B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770B7Cu;
label_770b7c:
    // 0x770b7c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x770b7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770b80: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x770B80u;
    {
        const bool branch_taken_0x770b80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x770B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770B80u;
        // 0x770b84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770b80) {
            ctx->pc = 0x770B90u;
            goto label_770b90;
        }
    }
    ctx->pc = 0x770B88u;
    // 0x770b88: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x770B88u;
    {
        const bool branch_taken_0x770b88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x770B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770B88u;
        // 0x770b8c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770b88) {
            ctx->pc = 0x770BA0u;
            goto label_770ba0;
        }
    }
    ctx->pc = 0x770B90u;
label_770b90:
    // 0x770b90: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x770b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x770b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x770b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770b98: 0x56800b  movn        $s0, $v0, $s6
    ctx->pc = 0x770b98u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x770b9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x770b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_770ba0:
    // 0x770ba0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x770ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770ba4: 0x26640478  addiu       $a0, $s3, 0x478
    ctx->pc = 0x770ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1144));
    // 0x770ba8: 0xc204702  jal         func_811C08
    ctx->pc = 0x770BA8u;
    SET_GPR_U32(ctx, 31, 0x770BB0u);
    ctx->pc = 0x770BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770BA8u;
    // 0x770bac: 0x26710c10  addiu       $s1, $s3, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770BA8u, 0x770BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770BB0u;
label_770bb0:
    // 0x770bb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x770bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bb4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x770BB4u;
    SET_GPR_U32(ctx, 31, 0x770BBCu);
    ctx->pc = 0x770BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770BB4u;
    // 0x770bb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x770BB4u, 0x770BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770BBCu;
label_770bbc:
    // 0x770bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x770bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x770bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bc4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x770BC4u;
    SET_GPR_U32(ctx, 31, 0x770BCCu);
    ctx->pc = 0x770BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770BC4u;
    // 0x770bc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x770BC4u, 0x770BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770BCCu;
label_770bcc:
    // 0x770bcc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x770bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x770bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x770bd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x770bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x770bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770be0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x770BE0u;
    SET_GPR_U32(ctx, 31, 0x770BE8u);
    ctx->pc = 0x770BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770BE0u;
    // 0x770be4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x770BE0u, 0x770BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770BE8u;
label_770be8:
    // 0x770be8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x770be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x770bec: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x770becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x770bf0: 0x2442ecd8  addiu       $v0, $v0, -0x1328
    ctx->pc = 0x770bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962392));
    // 0x770bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x770bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770bf8: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x770bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x770bfc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x770bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770c00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x770c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x770c04: 0x8cc90004  lw          $t1, 0x4($a2)
    ctx->pc = 0x770c04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x770c08: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x770c08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x770c0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x770c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770c10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x770c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770c14: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x770c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x770c18: 0xc205080  jal         func_814200
    ctx->pc = 0x770C18u;
    SET_GPR_U32(ctx, 31, 0x770C20u);
    ctx->pc = 0x770C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770C18u;
    // 0x770c1c: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x770C18u, 0x770C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770C20u;
label_770c20:
    // 0x770c20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x770C20u;
    {
        const bool branch_taken_0x770c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770C20u;
        // 0x770c24: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770c20) {
            ctx->pc = 0x770C3Cu;
            goto label_770c3c;
        }
    }
    ctx->pc = 0x770C28u;
label_770c28:
    // 0x770c28: 0x26640478  addiu       $a0, $s3, 0x478
    ctx->pc = 0x770c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1144));
    // 0x770c2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x770c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770c30: 0xc204702  jal         func_811C08
    ctx->pc = 0x770C30u;
    SET_GPR_U32(ctx, 31, 0x770C38u);
    ctx->pc = 0x770C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770C30u;
    // 0x770c34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770C30u, 0x770C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770C38u;
label_770c38:
    // 0x770c38: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x770c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_770c3c:
    // 0x770c3c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x770c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x770c40: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x770c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x770c44: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x770c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x770c48: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x770c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770c4c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x770c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770c50: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x770c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770c58: 0x3e00008  jr          $ra
    ctx->pc = 0x770C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770C58u;
        // 0x770c5c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770C60u;
}
