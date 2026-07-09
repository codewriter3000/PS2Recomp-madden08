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

// Function: sub_0032E068
// Address: 0x32e068 - 0x32e160
void sub_0032E068_0x32e068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E068_0x32e068");
#endif

    switch (ctx->pc) {
        case 0x32e080u: goto label_32e080;
        case 0x32e098u: goto label_32e098;
        case 0x32e0d4u: goto label_32e0d4;
        case 0x32e0e0u: goto label_32e0e0;
        default: break;
    }

    ctx->pc = 0x32e068u;

    // 0x32e068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32e068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32e06c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32e06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32e070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32e070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32e074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32e074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32e078: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32E078u;
    SET_GPR_U32(ctx, 31, 0x32E080u);
    ctx->pc = 0x32E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E078u;
    // 0x32e07c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32E078u, 0x32E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E080u;
label_32e080:
    // 0x32e080: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x32e080u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32e084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32e084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e088: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x32E088u;
    {
        const bool branch_taken_0x32e088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E088u;
        // 0x32e08c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e088) {
            ctx->pc = 0x32E0C8u;
            goto label_32e0c8;
        }
    }
    ctx->pc = 0x32E090u;
    // 0x32e090: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x32e090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x32e094: 0x0  nop
    ctx->pc = 0x32e094u;
    // NOP
label_32e098:
    // 0x32e098: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x32e098u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32e09c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x32e09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x32e0a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32E0A0u;
    {
        const bool branch_taken_0x32e0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E0A0u;
        // 0x32e0a4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e0a0) {
            ctx->pc = 0x32E0B4u;
            goto label_32e0b4;
        }
    }
    ctx->pc = 0x32E0A8u;
    // 0x32e0a8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x32e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32e0ac: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x32e0acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32e0b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x32e0b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_32e0b4:
    // 0x32e0b4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x32e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32e0b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x32e0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32e0bc: 0x90182b  sltu        $v1, $a0, $s0
    ctx->pc = 0x32e0bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32e0c0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x32E0C0u;
    {
        const bool branch_taken_0x32e0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E0C0u;
        // 0x32e0c4: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e0c0) {
            ctx->pc = 0x32E098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e098;
        }
    }
    ctx->pc = 0x32E0C8u;
label_32e0c8:
    // 0x32e0c8: 0x2052023  subu        $a0, $s0, $a1
    ctx->pc = 0x32e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x32e0cc: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32E0CCu;
    SET_GPR_U32(ctx, 31, 0x32E0D4u);
    ctx->pc = 0x32E0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E0CCu;
    // 0x32e0d0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32E0CCu, 0x32E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E0D4u;
label_32e0d4:
    // 0x32e0d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x32e0d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e0d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32e0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e0dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32e0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e0e0:
    // 0x32e0e0: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x32e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x32e0e4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x32e0e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32e0e8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x32e0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x32e0ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32E0ECu;
    {
        const bool branch_taken_0x32e0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E0ECu;
        // 0x32e0f0: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e0ec) {
            ctx->pc = 0x32E11Cu;
            goto label_32e11c;
        }
    }
    ctx->pc = 0x32E0F4u;
    // 0x32e0f4: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x32e0f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x32e0f8: 0x30820003  andi        $v0, $a0, 0x3
    ctx->pc = 0x32e0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x32e0fc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x32e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32e100: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32e100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32e104: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x32e104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32e108: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x32e108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x32e10c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32e10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x32e110: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x32e110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32e114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32E114u;
    {
        const bool branch_taken_0x32e114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E114u;
        // 0x32e118: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e114) {
            ctx->pc = 0x32E124u;
            goto label_32e124;
        }
    }
    ctx->pc = 0x32E11Cu;
label_32e11c:
    // 0x32e11c: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x32e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x32e120: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x32e120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_32e124:
    // 0x32e124: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x32e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32e128: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x32e128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x32e12c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x32e12cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32e130: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x32e130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x32e134: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x32E134u;
    {
        const bool branch_taken_0x32e134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E134u;
        // 0x32e138: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e134) {
            ctx->pc = 0x32E0E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e0e0;
        }
    }
    ctx->pc = 0x32E13Cu;
    // 0x32e13c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32e13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e140: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x32e140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32e144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e14c: 0x3e00008  jr          $ra
    ctx->pc = 0x32E14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E14Cu;
        // 0x32e150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E154u;
    // 0x32e154: 0x0  nop
    ctx->pc = 0x32e154u;
    // NOP
    // 0x32e158: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x32e158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x32e15c: 0x0  nop
    ctx->pc = 0x32e15cu;
    // NOP
}
