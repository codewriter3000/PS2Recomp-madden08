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

// Function: sub_00552B48
// Address: 0x552b48 - 0x552e48
void sub_00552B48_0x552b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00552B48_0x552b48");
#endif

    switch (ctx->pc) {
        case 0x552b8cu: goto label_552b8c;
        case 0x552bc8u: goto label_552bc8;
        case 0x552bd8u: goto label_552bd8;
        case 0x552be8u: goto label_552be8;
        case 0x552bf0u: goto label_552bf0;
        case 0x552c08u: goto label_552c08;
        case 0x552c10u: goto label_552c10;
        case 0x552c28u: goto label_552c28;
        case 0x552c40u: goto label_552c40;
        case 0x552c74u: goto label_552c74;
        case 0x552c9cu: goto label_552c9c;
        case 0x552ca4u: goto label_552ca4;
        case 0x552cf8u: goto label_552cf8;
        case 0x552d00u: goto label_552d00;
        case 0x552d1cu: goto label_552d1c;
        case 0x552d24u: goto label_552d24;
        case 0x552d40u: goto label_552d40;
        case 0x552d58u: goto label_552d58;
        case 0x552d60u: goto label_552d60;
        case 0x552d68u: goto label_552d68;
        case 0x552d7cu: goto label_552d7c;
        case 0x552d8cu: goto label_552d8c;
        case 0x552d94u: goto label_552d94;
        case 0x552da0u: goto label_552da0;
        case 0x552da8u: goto label_552da8;
        case 0x552db4u: goto label_552db4;
        case 0x552dbcu: goto label_552dbc;
        case 0x552dc4u: goto label_552dc4;
        case 0x552dccu: goto label_552dcc;
        case 0x552de8u: goto label_552de8;
        case 0x552df8u: goto label_552df8;
        case 0x552e00u: goto label_552e00;
        case 0x552e1cu: goto label_552e1c;
        case 0x552e2cu: goto label_552e2c;
        default: break;
    }

    ctx->pc = 0x552b48u;

    // 0x552b48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x552b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x552b4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x552b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x552b50: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x552b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x552b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x552b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552b58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x552b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552b5c: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x552b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x552b60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552b64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x552b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x552b68: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x552b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x552b6c: 0x34a54f4d  ori         $a1, $a1, 0x4F4D
    ctx->pc = 0x552b6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20301);
    // 0x552b70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x552b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x552b74: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x552b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x552b78: 0xa3828f45  sb          $v0, -0x70BB($gp)
    ctx->pc = 0x552b78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938437), (uint8_t)GPR_U32(ctx, 2));
    // 0x552b7c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x552b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x552b80: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x552b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x552b84: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x552B84u;
    SET_GPR_U32(ctx, 31, 0x552B8Cu);
    ctx->pc = 0x552B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552B84u;
    // 0x552b88: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x552B84u, 0x552B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552B8Cu;
label_552b8c:
    // 0x552b8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x552b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552b90: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x552b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x552b94: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x552B94u;
    {
        const bool branch_taken_0x552b94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x552B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552B94u;
        // 0x552b98: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552b94) {
            ctx->pc = 0x552BF8u;
            goto label_552bf8;
        }
    }
    ctx->pc = 0x552B9Cu;
    // 0x552b9c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x552b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x552ba0: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x552ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x552ba4: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x552ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x552ba8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x552ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x552bac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x552bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x552bb0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x552bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x552bb4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x552bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x552bb8: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x552bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x552bbc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x552bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x552bc0: 0xc19c100  jal         func_670400
    ctx->pc = 0x552BC0u;
    SET_GPR_U32(ctx, 31, 0x552BC8u);
    ctx->pc = 0x552BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552BC0u;
    // 0x552bc4: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x552BC0u, 0x552BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552BC8u;
label_552bc8:
    // 0x552bc8: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x552bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x552bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x552bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552bd0: 0xc18de00  jal         func_637800
    ctx->pc = 0x552BD0u;
    SET_GPR_U32(ctx, 31, 0x552BD8u);
    ctx->pc = 0x552BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552BD0u;
    // 0x552bd4: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x552BD0u, 0x552BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552BD8u;
label_552bd8:
    // 0x552bd8: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x552bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x552bdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x552bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x552be0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x552BE0u;
    SET_GPR_U32(ctx, 31, 0x552BE8u);
    ctx->pc = 0x552BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552BE0u;
    // 0x552be4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x552BE0u, 0x552BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552BE8u;
label_552be8:
    // 0x552be8: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x552BE8u;
    SET_GPR_U32(ctx, 31, 0x552BF0u);
    ctx->pc = 0x552BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552BE8u;
    // 0x552bec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x552BE8u, 0x552BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552BF0u;
label_552bf0:
    // 0x552bf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x552BF0u;
    {
        const bool branch_taken_0x552bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x552bf0) {
            ctx->pc = 0x552C08u;
            goto label_552c08;
        }
    }
    ctx->pc = 0x552BF8u;
label_552bf8:
    // 0x552bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552bfc: 0x27868f58  addiu       $a2, $gp, -0x70A8
    ctx->pc = 0x552bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938456));
    // 0x552c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552C00u;
    SET_GPR_U32(ctx, 31, 0x552C08u);
    ctx->pc = 0x552C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C00u;
    // 0x552c04: 0x24a54928  addiu       $a1, $a1, 0x4928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552C00u, 0x552C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C08u;
label_552c08:
    // 0x552c08: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x552C08u;
    SET_GPR_U32(ctx, 31, 0x552C10u);
    ctx->pc = 0x552C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C08u;
    // 0x552c0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x552C08u, 0x552C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C10u;
label_552c10:
    // 0x552c10: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552c18: 0x27868f40  addiu       $a2, $gp, -0x70C0
    ctx->pc = 0x552c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938432));
    // 0x552c1c: 0x27878f44  addiu       $a3, $gp, -0x70BC
    ctx->pc = 0x552c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938436));
    // 0x552c20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552C20u;
    SET_GPR_U32(ctx, 31, 0x552C28u);
    ctx->pc = 0x552C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C20u;
    // 0x552c24: 0x24a54950  addiu       $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552C20u, 0x552C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C28u;
label_552c28:
    // 0x552c28: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552c2c: 0x8e260058  lw          $a2, 0x58($s1)
    ctx->pc = 0x552c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x552c30: 0x24a54988  addiu       $a1, $a1, 0x4988
    ctx->pc = 0x552c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18824));
    // 0x552c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552C38u;
    SET_GPR_U32(ctx, 31, 0x552C40u);
    ctx->pc = 0x552C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C38u;
    // 0x552c3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552C38u, 0x552C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C40u;
label_552c40:
    // 0x552c40: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x552C40u;
    {
        const bool branch_taken_0x552c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552C40u;
        // 0x552c44: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552c40) {
            ctx->pc = 0x552C9Cu;
            goto label_552c9c;
        }
    }
    ctx->pc = 0x552C48u;
    // 0x552c48: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x552c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x552c4c: 0x24a549b8  addiu       $a1, $a1, 0x49B8
    ctx->pc = 0x552c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18872));
    // 0x552c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552c54: 0x2626006c  addiu       $a2, $s1, 0x6C
    ctx->pc = 0x552c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x552c58: 0x26270070  addiu       $a3, $s1, 0x70
    ctx->pc = 0x552c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x552c5c: 0x26280074  addiu       $t0, $s1, 0x74
    ctx->pc = 0x552c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x552c60: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x552c60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x552c64: 0x27aa0034  addiu       $t2, $sp, 0x34
    ctx->pc = 0x552c64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x552c68: 0x262b005c  addiu       $t3, $s1, 0x5C
    ctx->pc = 0x552c68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x552c6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552C6Cu;
    SET_GPR_U32(ctx, 31, 0x552C74u);
    ctx->pc = 0x552C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C6Cu;
    // 0x552c70: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552C6Cu, 0x552C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C74u;
label_552c74:
    // 0x552c74: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552c78: 0x8e2b0014  lw          $t3, 0x14($s1)
    ctx->pc = 0x552c78u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x552c7c: 0x24a54a48  addiu       $a1, $a1, 0x4A48
    ctx->pc = 0x552c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19016));
    // 0x552c80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552c84: 0x26260060  addiu       $a2, $s1, 0x60
    ctx->pc = 0x552c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x552c88: 0x26270064  addiu       $a3, $s1, 0x64
    ctx->pc = 0x552c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x552c8c: 0x26280068  addiu       $t0, $s1, 0x68
    ctx->pc = 0x552c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x552c90: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x552c90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x552c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552C94u;
    SET_GPR_U32(ctx, 31, 0x552C9Cu);
    ctx->pc = 0x552C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C94u;
    // 0x552c98: 0x27aa003c  addiu       $t2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552C94u, 0x552C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552C9Cu;
label_552c9c:
    // 0x552c9c: 0xc154a2e  jal         func_5528B8
    ctx->pc = 0x552C9Cu;
    SET_GPR_U32(ctx, 31, 0x552CA4u);
    ctx->pc = 0x552CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552C9Cu;
    // 0x552ca0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5528B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5528B8u, 0x552C9Cu, 0x552CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552CA4u;
label_552ca4:
    // 0x552ca4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x552ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552ca8: 0x16400061  bnez        $s2, . + 4 + (0x61 << 2)
    ctx->pc = 0x552CA8u;
    {
        const bool branch_taken_0x552ca8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x552CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CA8u;
        // 0x552cac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ca8) {
            ctx->pc = 0x552E30u;
            goto label_552e30;
        }
    }
    ctx->pc = 0x552CB0u;
    // 0x552cb0: 0x97838f58  lhu         $v1, -0x70A8($gp)
    ctx->pc = 0x552cb0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938456)));
    // 0x552cb4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x552cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x552cb8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x552cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x552cbc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x552CBCu;
    {
        const bool branch_taken_0x552cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CBCu;
        // 0x552cc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552cbc) {
            ctx->pc = 0x552CF8u;
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552CC4u;
    // 0x552cc4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x552cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x552cc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x552cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x552ccc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x552CCCu;
    {
        const bool branch_taken_0x552ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CCCu;
        // 0x552cd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ccc) {
            ctx->pc = 0x552CF8u;
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552CD4u;
    // 0x552cd4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x552CD4u;
    {
        const bool branch_taken_0x552cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CD4u;
        // 0x552cd8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552cd4) {
            ctx->pc = 0x552CF8u;
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552CDCu;
    // 0x552cdc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x552CDCu;
    {
        const bool branch_taken_0x552cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CDCu;
        // 0x552ce0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552cdc) {
            ctx->pc = 0x552CF8u;
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552CE4u;
    // 0x552ce4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x552CE4u;
    {
        const bool branch_taken_0x552ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552CE4u;
        // 0x552ce8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552ce4) {
            ctx->pc = 0x552CF8u;
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552CECu;
    // 0x552cec: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x552CECu;
    {
        const bool branch_taken_0x552cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x552cec) {
            ctx->pc = 0x552CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x552CECu;
            // 0x552cf0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552D2Cu;
            goto label_552d2c;
        }
    }
    ctx->pc = 0x552CF4u;
    // 0x552cf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x552cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_552cf8:
    // 0x552cf8: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x552CF8u;
    SET_GPR_U32(ctx, 31, 0x552D00u);
    ctx->pc = 0x552CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552CF8u;
    // 0x552cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x552CF8u, 0x552D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D00u;
label_552d00:
    // 0x552d00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x552d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x552d04: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x552d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x552d08: 0x0  nop
    ctx->pc = 0x552d08u;
    // NOP
    // 0x552d0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x552D0Cu;
    {
        const bool branch_taken_0x552d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x552d0c) {
            ctx->pc = 0x552CF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_552cf8;
        }
    }
    ctx->pc = 0x552D14u;
    // 0x552d14: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x552D14u;
    SET_GPR_U32(ctx, 31, 0x552D1Cu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x552D14u, 0x552D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D1Cu;
label_552d1c:
    // 0x552d1c: 0xc154a78  jal         func_5529E0
    ctx->pc = 0x552D1Cu;
    SET_GPR_U32(ctx, 31, 0x552D24u);
    ctx->pc = 0x552D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D1Cu;
    // 0x552d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5529E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5529E0u, 0x552D1Cu, 0x552D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D24u;
label_552d24:
    // 0x552d24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x552D24u;
    {
        const bool branch_taken_0x552d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x552d24) {
            ctx->pc = 0x552D60u;
            goto label_552d60;
        }
    }
    ctx->pc = 0x552D2Cu;
label_552d2c:
    // 0x552d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552d30: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x552d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552d34: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x552d34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x552d38: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x552D38u;
    SET_GPR_U32(ctx, 31, 0x552D40u);
    ctx->pc = 0x552D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D38u;
    // 0x552d3c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x552D38u, 0x552D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D40u;
label_552d40:
    // 0x552d40: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x552d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x552d44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x552d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552d48: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x552d48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x552d4c: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x552d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x552d50: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x552D50u;
    SET_GPR_U32(ctx, 31, 0x552D58u);
    ctx->pc = 0x552D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D50u;
    // 0x552d54: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x552D50u, 0x552D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D58u;
label_552d58:
    // 0x552d58: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x552D58u;
    SET_GPR_U32(ctx, 31, 0x552D60u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x552D58u, 0x552D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D60u;
label_552d60:
    // 0x552d60: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x552D60u;
    SET_GPR_U32(ctx, 31, 0x552D68u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x552D60u, 0x552D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D68u;
label_552d68:
    // 0x552d68: 0x8f828f4c  lw          $v0, -0x70B4($gp)
    ctx->pc = 0x552d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938444)));
    // 0x552d6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x552D6Cu;
    {
        const bool branch_taken_0x552d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552D6Cu;
        // 0x552d70: 0x8f848f48  lw          $a0, -0x70B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552d6c) {
            ctx->pc = 0x552D84u;
            goto label_552d84;
        }
    }
    ctx->pc = 0x552D74u;
    // 0x552d74: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x552D74u;
    SET_GPR_U32(ctx, 31, 0x552D7Cu);
    ctx->pc = 0x552D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D74u;
    // 0x552d78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x552D74u, 0x552D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D7Cu;
label_552d7c:
    // 0x552d7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x552D7Cu;
    {
        const bool branch_taken_0x552d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x552d7c) {
            ctx->pc = 0x552D8Cu;
            goto label_552d8c;
        }
    }
    ctx->pc = 0x552D84u;
label_552d84:
    // 0x552d84: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x552D84u;
    SET_GPR_U32(ctx, 31, 0x552D8Cu);
    ctx->pc = 0x552D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D84u;
    // 0x552d88: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x552D84u, 0x552D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D8Cu;
label_552d8c:
    // 0x552d8c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x552D8Cu;
    SET_GPR_U32(ctx, 31, 0x552D94u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x552D8Cu, 0x552D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552D94u;
label_552d94:
    // 0x552d94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x552d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552d98: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x552D98u;
    SET_GPR_U32(ctx, 31, 0x552DA0u);
    ctx->pc = 0x552D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552D98u;
    // 0x552d9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x552D98u, 0x552DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DA0u;
label_552da0:
    // 0x552da0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x552DA0u;
    SET_GPR_U32(ctx, 31, 0x552DA8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x552DA0u, 0x552DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DA8u;
label_552da8:
    // 0x552da8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x552da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552dac: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x552DACu;
    SET_GPR_U32(ctx, 31, 0x552DB4u);
    ctx->pc = 0x552DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552DACu;
    // 0x552db0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x552DACu, 0x552DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DB4u;
label_552db4:
    // 0x552db4: 0xc1a210c  jal         func_688430
    ctx->pc = 0x552DB4u;
    SET_GPR_U32(ctx, 31, 0x552DBCu);
    ctx->pc = 0x552DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552DB4u;
    // 0x552db8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x552DB4u, 0x552DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DBCu;
label_552dbc:
    // 0x552dbc: 0xc1a210c  jal         func_688430
    ctx->pc = 0x552DBCu;
    SET_GPR_U32(ctx, 31, 0x552DC4u);
    ctx->pc = 0x552DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552DBCu;
    // 0x552dc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x552DBCu, 0x552DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DC4u;
label_552dc4:
    // 0x552dc4: 0xc1a2092  jal         func_688248
    ctx->pc = 0x552DC4u;
    SET_GPR_U32(ctx, 31, 0x552DCCu);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x552DC4u, 0x552DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DCCu;
label_552dcc:
    // 0x552dcc: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x552DCCu;
    {
        const bool branch_taken_0x552dcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x552DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552DCCu;
        // 0x552dd0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552dcc) {
            ctx->pc = 0x552E30u;
            goto label_552e30;
        }
    }
    ctx->pc = 0x552DD4u;
    // 0x552dd4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552ddc: 0x24a54ac8  addiu       $a1, $a1, 0x4AC8
    ctx->pc = 0x552ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19144));
    // 0x552de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552DE0u;
    SET_GPR_U32(ctx, 31, 0x552DE8u);
    ctx->pc = 0x552DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552DE0u;
    // 0x552de4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552DE0u, 0x552DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DE8u;
label_552de8:
    // 0x552de8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x552DE8u;
    {
        const bool branch_taken_0x552de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552DE8u;
        // 0x552dec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552de8) {
            ctx->pc = 0x552E30u;
            goto label_552e30;
        }
    }
    ctx->pc = 0x552DF0u;
    // 0x552df0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x552DF0u;
    SET_GPR_U32(ctx, 31, 0x552DF8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x552DF0u, 0x552DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552DF8u;
label_552df8:
    // 0x552df8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x552DF8u;
    SET_GPR_U32(ctx, 31, 0x552E00u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x552DF8u, 0x552E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552E00u;
label_552e00:
    // 0x552e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x552e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552e04: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x552e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x552e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x552e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552e0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x552e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552e10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x552e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552e14: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x552E14u;
    SET_GPR_U32(ctx, 31, 0x552E1Cu);
    ctx->pc = 0x552E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552E14u;
    // 0x552e18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x552E14u, 0x552E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552E1Cu;
label_552e1c:
    // 0x552e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x552e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552e20: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x552e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x552e24: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x552E24u;
    SET_GPR_U32(ctx, 31, 0x552E2Cu);
    ctx->pc = 0x552E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552E24u;
    // 0x552e28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x552E24u, 0x552E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552E2Cu;
label_552e2c:
    // 0x552e2c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x552e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_552e30:
    // 0x552e30: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x552e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x552e34: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x552e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x552e38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x552e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x552e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x552E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552E3Cu;
        // 0x552e40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552E44u;
    // 0x552e44: 0x0  nop
    ctx->pc = 0x552e44u;
    // NOP
}
