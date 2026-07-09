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

// Function: sub_00700B38
// Address: 0x700b38 - 0x700fb8
void sub_00700B38_0x700b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700B38_0x700b38");
#endif

    switch (ctx->pc) {
        case 0x700b64u: goto label_700b64;
        case 0x700b6cu: goto label_700b6c;
        case 0x700b8cu: goto label_700b8c;
        case 0x700b94u: goto label_700b94;
        case 0x700b9cu: goto label_700b9c;
        case 0x700ba4u: goto label_700ba4;
        case 0x700bb8u: goto label_700bb8;
        case 0x700bd0u: goto label_700bd0;
        case 0x700bdcu: goto label_700bdc;
        case 0x700be4u: goto label_700be4;
        case 0x700c00u: goto label_700c00;
        case 0x700c24u: goto label_700c24;
        case 0x700c3cu: goto label_700c3c;
        case 0x700c54u: goto label_700c54;
        case 0x700c60u: goto label_700c60;
        case 0x700c78u: goto label_700c78;
        case 0x700c90u: goto label_700c90;
        case 0x700cb4u: goto label_700cb4;
        case 0x700cccu: goto label_700ccc;
        case 0x700ce4u: goto label_700ce4;
        case 0x700cfcu: goto label_700cfc;
        case 0x700d0cu: goto label_700d0c;
        case 0x700d30u: goto label_700d30;
        case 0x700d48u: goto label_700d48;
        case 0x700d70u: goto label_700d70;
        case 0x700d88u: goto label_700d88;
        case 0x700da0u: goto label_700da0;
        case 0x700dacu: goto label_700dac;
        case 0x700dc4u: goto label_700dc4;
        case 0x700ddcu: goto label_700ddc;
        case 0x700e04u: goto label_700e04;
        case 0x700e1cu: goto label_700e1c;
        case 0x700e28u: goto label_700e28;
        case 0x700e40u: goto label_700e40;
        case 0x700e58u: goto label_700e58;
        case 0x700e78u: goto label_700e78;
        case 0x700e90u: goto label_700e90;
        case 0x700ea8u: goto label_700ea8;
        case 0x700eb4u: goto label_700eb4;
        case 0x700eccu: goto label_700ecc;
        case 0x700ee4u: goto label_700ee4;
        case 0x700ef8u: goto label_700ef8;
        case 0x700f04u: goto label_700f04;
        case 0x700f24u: goto label_700f24;
        case 0x700f3cu: goto label_700f3c;
        case 0x700f48u: goto label_700f48;
        case 0x700f60u: goto label_700f60;
        case 0x700f78u: goto label_700f78;
        case 0x700f88u: goto label_700f88;
        case 0x700f94u: goto label_700f94;
        default: break;
    }

    ctx->pc = 0x700b38u;

    // 0x700b38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x700b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x700b3c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x700b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x700b40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x700b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x700b44: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x700b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x700b48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x700b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x700b4c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x700b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x700b50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x700b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x700b54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x700b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x700b58: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x700b58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x700b5c: 0xc1c018c  jal         func_700630
    ctx->pc = 0x700B5Cu;
    SET_GPR_U32(ctx, 31, 0x700B64u);
    ctx->pc = 0x700B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B5Cu;
    // 0x700b60: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x700B5Cu, 0x700B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B64u;
label_700b64:
    // 0x700b64: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x700B64u;
    SET_GPR_U32(ctx, 31, 0x700B6Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x700B64u, 0x700B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B6Cu;
label_700b6c:
    // 0x700b6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x700b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700b70: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x700b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x700b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700b78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x700b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700b7c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x700b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x700b80: 0x24a53890  addiu       $a1, $a1, 0x3890
    ctx->pc = 0x700b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14480));
    // 0x700b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x700B84u;
    SET_GPR_U32(ctx, 31, 0x700B8Cu);
    ctx->pc = 0x700B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B84u;
    // 0x700b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x700B84u, 0x700B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B8Cu;
label_700b8c:
    // 0x700b8c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x700B8Cu;
    SET_GPR_U32(ctx, 31, 0x700B94u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x700B8Cu, 0x700B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B94u;
label_700b94:
    // 0x700b94: 0xc1059ca  jal         func_416728
    ctx->pc = 0x700B94u;
    SET_GPR_U32(ctx, 31, 0x700B9Cu);
    ctx->pc = 0x700B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B94u;
    // 0x700b98: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x700B94u, 0x700B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700B9Cu;
label_700b9c:
    // 0x700b9c: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x700B9Cu;
    SET_GPR_U32(ctx, 31, 0x700BA4u);
    ctx->pc = 0x700BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700B9Cu;
    // 0x700ba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x700B9Cu, 0x700BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700BA4u;
label_700ba4:
    // 0x700ba4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x700ba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x700ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x700bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bb0: 0xc10579a  jal         func_415E68
    ctx->pc = 0x700BB0u;
    SET_GPR_U32(ctx, 31, 0x700BB8u);
    ctx->pc = 0x700BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700BB0u;
    // 0x700bb4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x700BB0u, 0x700BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700BB8u;
label_700bb8:
    // 0x700bb8: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x700bb8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700bbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x700bbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x700bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bc4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x700bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bc8: 0xc10e6ee  jal         func_439BB8
    ctx->pc = 0x700BC8u;
    SET_GPR_U32(ctx, 31, 0x700BD0u);
    ctx->pc = 0x700BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700BC8u;
    // 0x700bcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439BB8u, 0x700BC8u, 0x700BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700BD0u;
label_700bd0:
    // 0x700bd0: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x700bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x700bd4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x700BD4u;
    SET_GPR_U32(ctx, 31, 0x700BDCu);
    ctx->pc = 0x700BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700BD4u;
    // 0x700bd8: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x700BD4u, 0x700BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700BDCu;
label_700bdc:
    // 0x700bdc: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x700BDCu;
    SET_GPR_U32(ctx, 31, 0x700BE4u);
    ctx->pc = 0x700BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700BDCu;
    // 0x700be0: 0x37a40003  ori         $a0, $sp, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x700BDCu, 0x700BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700BE4u;
label_700be4:
    // 0x700be4: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x700be4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x700be8: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x700BE8u;
    {
        const bool branch_taken_0x700be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x700BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700BE8u;
        // 0x700bec: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700be8) {
            ctx->pc = 0x700CA0u;
            goto label_700ca0;
        }
    }
    ctx->pc = 0x700BF0u;
    // 0x700bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x700bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700bf4: 0x24a538b8  addiu       $a1, $a1, 0x38B8
    ctx->pc = 0x700bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14520));
    // 0x700bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x700BF8u;
    SET_GPR_U32(ctx, 31, 0x700C00u);
    ctx->pc = 0x700BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700BF8u;
    // 0x700bfc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x700BF8u, 0x700C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C00u;
label_700c00:
    // 0x700c00: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x700c00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x700c04: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x700C04u;
    {
        const bool branch_taken_0x700c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x700C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700C04u;
        // 0x700c08: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700c04) {
            ctx->pc = 0x700CA0u;
            goto label_700ca0;
        }
    }
    ctx->pc = 0x700C0Cu;
    // 0x700c0c: 0x2442ffcf  addiu       $v0, $v0, -0x31
    ctx->pc = 0x700c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967247));
    // 0x700c10: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x700c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x700c14: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x700C14u;
    {
        const bool branch_taken_0x700c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x700c14) {
            ctx->pc = 0x700CF4u;
            goto label_700cf4;
        }
    }
    ctx->pc = 0x700C1Cu;
    // 0x700c1c: 0xc06428a  jal         func_190A28
    ctx->pc = 0x700C1Cu;
    SET_GPR_U32(ctx, 31, 0x700C24u);
    ctx->pc = 0x190A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190A28u, 0x700C1Cu, 0x700C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C24u;
label_700c24:
    // 0x700c24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c28: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c34: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700C34u;
    SET_GPR_U32(ctx, 31, 0x700C3Cu);
    ctx->pc = 0x700C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700C34u;
    // 0x700c38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700C34u, 0x700C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C3Cu;
label_700c3c:
    // 0x700c3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700c44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c4c: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700C4Cu;
    SET_GPR_U32(ctx, 31, 0x700C54u);
    ctx->pc = 0x700C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700C4Cu;
    // 0x700c50: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700C4Cu, 0x700C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C54u;
label_700c54:
    // 0x700c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c58: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700C58u;
    SET_GPR_U32(ctx, 31, 0x700C60u);
    ctx->pc = 0x700C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700C58u;
    // 0x700c5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700C58u, 0x700C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C60u;
label_700c60:
    // 0x700c60: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x700c60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x700c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c68: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700c6c: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x700c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x700c70: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700C70u;
    SET_GPR_U32(ctx, 31, 0x700C78u);
    ctx->pc = 0x700C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700C70u;
    // 0x700c74: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700C70u, 0x700C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C78u;
label_700c78:
    // 0x700c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c7c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700c80: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x700c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x700c84: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x700c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700c88: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700C88u;
    SET_GPR_U32(ctx, 31, 0x700C90u);
    ctx->pc = 0x700C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700C88u;
    // 0x700c8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700C88u, 0x700C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700C90u;
label_700c90:
    // 0x700c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700c94: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700c98: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x700C98u;
    {
        const bool branch_taken_0x700c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700C98u;
        // 0x700c9c: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700c98) {
            ctx->pc = 0x700EF0u;
            goto label_700ef0;
        }
    }
    ctx->pc = 0x700CA0u;
label_700ca0:
    // 0x700ca0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x700ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x700ca4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x700CA4u;
    {
        const bool branch_taken_0x700ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700CA4u;
        // 0x700ca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700ca4) {
            ctx->pc = 0x700CF4u;
            goto label_700cf4;
        }
    }
    ctx->pc = 0x700CACu;
    // 0x700cac: 0xc18d5e8  jal         func_6357A0
    ctx->pc = 0x700CACu;
    SET_GPR_U32(ctx, 31, 0x700CB4u);
    ctx->pc = 0x700CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700CACu;
    // 0x700cb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6357A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6357A0u, 0x700CACu, 0x700CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700CB4u;
label_700cb4:
    // 0x700cb4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x700cb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x700cb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700cbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x700cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700cc0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x700cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x700cc4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700CC4u;
    SET_GPR_U32(ctx, 31, 0x700CCCu);
    ctx->pc = 0x700CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700CC4u;
    // 0x700cc8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700CC4u, 0x700CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700CCCu;
label_700ccc:
    // 0x700ccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700cd0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x700cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700cd4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x700cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x700cd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700cdc: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700CDCu;
    SET_GPR_U32(ctx, 31, 0x700CE4u);
    ctx->pc = 0x700CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700CDCu;
    // 0x700ce0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700CDCu, 0x700CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700CE4u;
label_700ce4:
    // 0x700ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ce8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x700ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700cec: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x700CECu;
    {
        const bool branch_taken_0x700cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700CECu;
        // 0x700cf0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700cec) {
            ctx->pc = 0x700EF0u;
            goto label_700ef0;
        }
    }
    ctx->pc = 0x700CF4u;
label_700cf4:
    // 0x700cf4: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x700CF4u;
    SET_GPR_U32(ctx, 31, 0x700CFCu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x700CF4u, 0x700CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700CFCu;
label_700cfc:
    // 0x700cfc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x700CFCu;
    {
        const bool branch_taken_0x700cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700CFCu;
        // 0x700d00: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700cfc) {
            ctx->pc = 0x700D58u;
            goto label_700d58;
        }
    }
    ctx->pc = 0x700D04u;
    // 0x700d04: 0xc19e424  jal         func_679090
    ctx->pc = 0x700D04u;
    SET_GPR_U32(ctx, 31, 0x700D0Cu);
    ctx->pc = 0x700D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700D04u;
    // 0x700d08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679090u, 0x700D04u, 0x700D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700D0Cu;
label_700d0c:
    // 0x700d0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x700d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700d10: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x700d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x700d14: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x700d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x700d18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d1c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x700d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x700d20: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x700d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x700d24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x700d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700d28: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700D28u;
    SET_GPR_U32(ctx, 31, 0x700D30u);
    ctx->pc = 0x700D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700D28u;
    // 0x700d2c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700D28u, 0x700D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700D30u;
label_700d30:
    // 0x700d30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d34: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x700d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x700d38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x700d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700d3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d40: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700D40u;
    SET_GPR_U32(ctx, 31, 0x700D48u);
    ctx->pc = 0x700D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700D40u;
    // 0x700d44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700D40u, 0x700D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700D48u;
label_700d48:
    // 0x700d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d4c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x700d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x700d50: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x700D50u;
    {
        const bool branch_taken_0x700d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700D50u;
        // 0x700d54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700d50) {
            ctx->pc = 0x700EF0u;
            goto label_700ef0;
        }
    }
    ctx->pc = 0x700D58u;
label_700d58:
    // 0x700d58: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x700D58u;
    {
        const bool branch_taken_0x700d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700D58u;
        // 0x700d5c: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700d58) {
            ctx->pc = 0x700E68u;
            goto label_700e68;
        }
    }
    ctx->pc = 0x700D60u;
    // 0x700d60: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x700D60u;
    {
        const bool branch_taken_0x700d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700D60u;
        // 0x700d64: 0x27b00024  addiu       $s0, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700d60) {
            ctx->pc = 0x700DECu;
            goto label_700dec;
        }
    }
    ctx->pc = 0x700D68u;
    // 0x700d68: 0xc06428a  jal         func_190A28
    ctx->pc = 0x700D68u;
    SET_GPR_U32(ctx, 31, 0x700D70u);
    ctx->pc = 0x190A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190A28u, 0x700D68u, 0x700D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700D70u;
label_700d70:
    // 0x700d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d74: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700d78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d80: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700D80u;
    SET_GPR_U32(ctx, 31, 0x700D88u);
    ctx->pc = 0x700D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700D80u;
    // 0x700d84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700D80u, 0x700D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700D88u;
label_700d88:
    // 0x700d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700d98: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700D98u;
    SET_GPR_U32(ctx, 31, 0x700DA0u);
    ctx->pc = 0x700D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700D98u;
    // 0x700d9c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700D98u, 0x700DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700DA0u;
label_700da0:
    // 0x700da0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700da4: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700DA4u;
    SET_GPR_U32(ctx, 31, 0x700DACu);
    ctx->pc = 0x700DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700DA4u;
    // 0x700da8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700DA4u, 0x700DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700DACu;
label_700dac:
    // 0x700dac: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x700dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x700db0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700db4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700db8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x700db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x700dbc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700DBCu;
    SET_GPR_U32(ctx, 31, 0x700DC4u);
    ctx->pc = 0x700DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700DBCu;
    // 0x700dc0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700DBCu, 0x700DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700DC4u;
label_700dc4:
    // 0x700dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700dc8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700dcc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x700dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x700dd0: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x700dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700dd4: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700DD4u;
    SET_GPR_U32(ctx, 31, 0x700DDCu);
    ctx->pc = 0x700DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700DD4u;
    // 0x700dd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700DD4u, 0x700DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700DDCu;
label_700ddc:
    // 0x700ddc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700de0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700de4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x700DE4u;
    {
        const bool branch_taken_0x700de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700DE4u;
        // 0x700de8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700de4) {
            ctx->pc = 0x700EF0u;
            goto label_700ef0;
        }
    }
    ctx->pc = 0x700DECu;
label_700dec:
    // 0x700dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700df0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700df4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700df8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x700df8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700dfc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700DFCu;
    SET_GPR_U32(ctx, 31, 0x700E04u);
    ctx->pc = 0x700E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700DFCu;
    // 0x700e00: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700DFCu, 0x700E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E04u;
label_700e04:
    // 0x700e04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700e08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e14: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700E14u;
    SET_GPR_U32(ctx, 31, 0x700E1Cu);
    ctx->pc = 0x700E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700E14u;
    // 0x700e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700E14u, 0x700E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E1Cu;
label_700e1c:
    // 0x700e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e20: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700E20u;
    SET_GPR_U32(ctx, 31, 0x700E28u);
    ctx->pc = 0x700E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700E20u;
    // 0x700e24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700E20u, 0x700E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E28u;
label_700e28:
    // 0x700e28: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x700e28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e30: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700e34: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x700e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x700e38: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700E38u;
    SET_GPR_U32(ctx, 31, 0x700E40u);
    ctx->pc = 0x700E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700E38u;
    // 0x700e3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700E38u, 0x700E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E40u;
label_700e40:
    // 0x700e40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e44: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700e48: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x700e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x700e4c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x700e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700e50: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700E50u;
    SET_GPR_U32(ctx, 31, 0x700E58u);
    ctx->pc = 0x700E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700E50u;
    // 0x700e54: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700E50u, 0x700E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E58u;
label_700e58:
    // 0x700e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e5c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700e60: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x700E60u;
    {
        const bool branch_taken_0x700e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700E60u;
        // 0x700e64: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700e60) {
            ctx->pc = 0x700EF0u;
            goto label_700ef0;
        }
    }
    ctx->pc = 0x700E68u;
label_700e68:
    // 0x700e68: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x700E68u;
    {
        const bool branch_taken_0x700e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700E68u;
        // 0x700e6c: 0x27b00024  addiu       $s0, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700e68) {
            ctx->pc = 0x700F0Cu;
            goto label_700f0c;
        }
    }
    ctx->pc = 0x700E70u;
    // 0x700e70: 0xc06428a  jal         func_190A28
    ctx->pc = 0x700E70u;
    SET_GPR_U32(ctx, 31, 0x700E78u);
    ctx->pc = 0x190A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190A28u, 0x700E70u, 0x700E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E78u;
label_700e78:
    // 0x700e78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e7c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700e80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e88: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700E88u;
    SET_GPR_U32(ctx, 31, 0x700E90u);
    ctx->pc = 0x700E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700E88u;
    // 0x700e8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700E88u, 0x700E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700E90u;
label_700e90:
    // 0x700e90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700e94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ea0: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700EA0u;
    SET_GPR_U32(ctx, 31, 0x700EA8u);
    ctx->pc = 0x700EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700EA0u;
    // 0x700ea4: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700EA0u, 0x700EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700EA8u;
label_700ea8:
    // 0x700ea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700eac: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700EACu;
    SET_GPR_U32(ctx, 31, 0x700EB4u);
    ctx->pc = 0x700EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700EACu;
    // 0x700eb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700EACu, 0x700EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700EB4u;
label_700eb4:
    // 0x700eb4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x700eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x700eb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ebc: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700ec0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x700ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x700ec4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700EC4u;
    SET_GPR_U32(ctx, 31, 0x700ECCu);
    ctx->pc = 0x700EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700EC4u;
    // 0x700ec8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700EC4u, 0x700ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700ECCu;
label_700ecc:
    // 0x700ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ed0: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700ed4: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x700ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x700ed8: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x700ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700edc: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700EDCu;
    SET_GPR_U32(ctx, 31, 0x700EE4u);
    ctx->pc = 0x700EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700EDCu;
    // 0x700ee0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700EDCu, 0x700EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700EE4u;
label_700ee4:
    // 0x700ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700ee8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x700ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x700eec: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x700eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_700ef0:
    // 0x700ef0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x700EF0u;
    SET_GPR_U32(ctx, 31, 0x700EF8u);
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x700EF0u, 0x700EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700EF8u;
label_700ef8:
    // 0x700ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700efc: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700EFCu;
    SET_GPR_U32(ctx, 31, 0x700F04u);
    ctx->pc = 0x700F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700EFCu;
    // 0x700f00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700EFCu, 0x700F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F04u;
label_700f04:
    // 0x700f04: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x700F04u;
    {
        const bool branch_taken_0x700f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700F04u;
        // 0x700f08: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700f04) {
            ctx->pc = 0x700F98u;
            goto label_700f98;
        }
    }
    ctx->pc = 0x700F0Cu;
label_700f0c:
    // 0x700f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x700f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700f14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700f18: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x700f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700f1c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700F1Cu;
    SET_GPR_U32(ctx, 31, 0x700F24u);
    ctx->pc = 0x700F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F1Cu;
    // 0x700f20: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700F1Cu, 0x700F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F24u;
label_700f24:
    // 0x700f24: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x700f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700f28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x700f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f34: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700F34u;
    SET_GPR_U32(ctx, 31, 0x700F3Cu);
    ctx->pc = 0x700F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F34u;
    // 0x700f38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700F34u, 0x700F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F3Cu;
label_700f3c:
    // 0x700f3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f40: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700F40u;
    SET_GPR_U32(ctx, 31, 0x700F48u);
    ctx->pc = 0x700F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F40u;
    // 0x700f44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700F40u, 0x700F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F48u;
label_700f48:
    // 0x700f48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x700f48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f50: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700f54: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x700f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x700f58: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700F58u;
    SET_GPR_U32(ctx, 31, 0x700F60u);
    ctx->pc = 0x700F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F58u;
    // 0x700f5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700F58u, 0x700F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F60u;
label_700f60:
    // 0x700f60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f64: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700f68: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x700f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x700f6c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x700f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700f70: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700F70u;
    SET_GPR_U32(ctx, 31, 0x700F78u);
    ctx->pc = 0x700F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F70u;
    // 0x700f74: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700F70u, 0x700F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F78u;
label_700f78:
    // 0x700f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f7c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x700f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x700f80: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x700F80u;
    SET_GPR_U32(ctx, 31, 0x700F88u);
    ctx->pc = 0x700F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F80u;
    // 0x700f84: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x700F80u, 0x700F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F88u;
label_700f88:
    // 0x700f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x700f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700f8c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700F8Cu;
    SET_GPR_U32(ctx, 31, 0x700F94u);
    ctx->pc = 0x700F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700F8Cu;
    // 0x700f90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700F8Cu, 0x700F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700F94u;
label_700f94:
    // 0x700f94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x700f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_700f98:
    // 0x700f98: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x700f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x700f9c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x700f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x700fa0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x700fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x700fa4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x700fa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x700fa8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x700fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x700fac: 0x3e00008  jr          $ra
    ctx->pc = 0x700FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700FACu;
        // 0x700fb0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700FB4u;
    // 0x700fb4: 0x0  nop
    ctx->pc = 0x700fb4u;
    // NOP
}
