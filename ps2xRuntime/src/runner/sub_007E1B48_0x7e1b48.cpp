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

// Function: sub_007E1B48
// Address: 0x7e1b48 - 0x7e1cc0
void sub_007E1B48_0x7e1b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1B48_0x7e1b48");
#endif

    switch (ctx->pc) {
        case 0x7e1bd4u: goto label_7e1bd4;
        case 0x7e1bf0u: goto label_7e1bf0;
        case 0x7e1c00u: goto label_7e1c00;
        case 0x7e1c38u: goto label_7e1c38;
        case 0x7e1c54u: goto label_7e1c54;
        case 0x7e1c64u: goto label_7e1c64;
        case 0x7e1c6cu: goto label_7e1c6c;
        default: break;
    }

    ctx->pc = 0x7e1b48u;

    // 0x7e1b48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7e1b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7e1b4c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7e1b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7e1b50: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7e1b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7e1b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1b58: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7e1b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7e1b5c: 0x30d5ffff  andi        $s5, $a2, 0xFFFF
    ctx->pc = 0x7e1b5cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e1b60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7e1b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7e1b64: 0x30b6ffff  andi        $s6, $a1, 0xFFFF
    ctx->pc = 0x7e1b64u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e1b68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7e1b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7e1b6c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7e1b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1b70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7e1b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7e1b74: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7e1b74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1b78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7e1b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7e1b7c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7e1b7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1b84: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7e1b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7e1b88: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7e1b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7e1b8c: 0xa6160000  sh          $s6, 0x0($s0)
    ctx->pc = 0x7e1b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x7e1b90: 0xa6150002  sh          $s5, 0x2($s0)
    ctx->pc = 0x7e1b90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 21));
    // 0x7e1b94: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x7E1B94u;
    {
        const bool branch_taken_0x7e1b94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B94u;
        // 0x7e1b98: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1b94) {
            ctx->pc = 0x7E1C04u;
            goto label_7e1c04;
        }
    }
    ctx->pc = 0x7E1B9Cu;
    // 0x7e1b9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7e1b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7e1ba0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7e1ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7e1ba4: 0x2442c9d0  addiu       $v0, $v0, -0x3630
    ctx->pc = 0x7e1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953424));
    // 0x7e1ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e1ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e1bac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e1bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e1bb0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E1BB0u;
    {
        const bool branch_taken_0x7e1bb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1BB0u;
        // 0x7e1bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1bb0) {
            ctx->pc = 0x7E1C04u;
            goto label_7e1c04;
        }
    }
    ctx->pc = 0x7E1BB8u;
    // 0x7e1bb8: 0x27831c08  addiu       $v1, $gp, 0x1C08
    ctx->pc = 0x7e1bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 7176));
    // 0x7e1bbc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x7e1bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x7e1bc0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7e1bc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e1bc4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e1bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e1bc8: 0x288c2  srl         $s1, $v0, 3
    ctx->pc = 0x7e1bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7e1bcc: 0xc1f868e  jal         func_7E1A38
    ctx->pc = 0x7E1BCCu;
    SET_GPR_U32(ctx, 31, 0x7E1BD4u);
    ctx->pc = 0x7E1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1BCCu;
    // 0x7e1bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A38u, 0x7E1BCCu, 0x7E1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1BD4u;
label_7e1bd4:
    // 0x7e1bd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E1BD4u;
    {
        const bool branch_taken_0x7e1bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1BD4u;
        // 0x7e1bd8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1bd4) {
            ctx->pc = 0x7E1BF8u;
            goto label_7e1bf8;
        }
    }
    ctx->pc = 0x7E1BDCu;
    // 0x7e1bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1be0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e1be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1be4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1be8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7E1BE8u;
    SET_GPR_U32(ctx, 31, 0x7E1BF0u);
    ctx->pc = 0x7E1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1BE8u;
    // 0x7e1bec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7E1BE8u, 0x7E1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1BF0u;
label_7e1bf0:
    // 0x7e1bf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E1BF0u;
    {
        const bool branch_taken_0x7e1bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1bf0) {
            ctx->pc = 0x7E1C04u;
            goto label_7e1c04;
        }
    }
    ctx->pc = 0x7E1BF8u;
label_7e1bf8:
    // 0x7e1bf8: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7E1BF8u;
    SET_GPR_U32(ctx, 31, 0x7E1C00u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7E1BF8u, 0x7E1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1C00u;
label_7e1c00:
    // 0x7e1c00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7e1c00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1c04:
    // 0x7e1c04: 0x1680001b  bnez        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x7E1C04u;
    {
        const bool branch_taken_0x7e1c04 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1C04u;
        // 0x7e1c08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1c04) {
            ctx->pc = 0x7E1C74u;
            goto label_7e1c74;
        }
    }
    ctx->pc = 0x7E1C0Cu;
    // 0x7e1c0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7e1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7e1c10: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x7e1c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x7e1c14: 0x2442c9c0  addiu       $v0, $v0, -0x3640
    ctx->pc = 0x7e1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953408));
    // 0x7e1c18: 0x2d52018  mult        $a0, $s6, $s5
    ctx->pc = 0x7e1c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e1c1c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7e1c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7e1c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e1c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1c24: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e1c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e1c28: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7e1c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e1c2c: 0x488c3  sra         $s1, $a0, 3
    ctx->pc = 0x7e1c2cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 3));
    // 0x7e1c30: 0xc1f868e  jal         func_7E1A38
    ctx->pc = 0x7E1C30u;
    SET_GPR_U32(ctx, 31, 0x7E1C38u);
    ctx->pc = 0x7E1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1C30u;
    // 0x7e1c34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A38u, 0x7E1C30u, 0x7E1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1C38u;
label_7e1c38:
    // 0x7e1c38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E1C38u;
    {
        const bool branch_taken_0x7e1c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1C38u;
        // 0x7e1c3c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1c38) {
            ctx->pc = 0x7E1C5Cu;
            goto label_7e1c5c;
        }
    }
    ctx->pc = 0x7E1C40u;
    // 0x7e1c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1c44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e1c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1c4c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7E1C4Cu;
    SET_GPR_U32(ctx, 31, 0x7E1C54u);
    ctx->pc = 0x7E1C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1C4Cu;
    // 0x7e1c50: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7E1C4Cu, 0x7E1C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1C54u;
label_7e1c54:
    // 0x7e1c54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E1C54u;
    {
        const bool branch_taken_0x7e1c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1C54u;
        // 0x7e1c58: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1c54) {
            ctx->pc = 0x7E1C70u;
            goto label_7e1c70;
        }
    }
    ctx->pc = 0x7E1C5Cu;
label_7e1c5c:
    // 0x7e1c5c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E1C5Cu;
    SET_GPR_U32(ctx, 31, 0x7E1C64u);
    ctx->pc = 0x7E1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1C5Cu;
    // 0x7e1c60: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E1C5Cu, 0x7E1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1C64u;
label_7e1c64:
    // 0x7e1c64: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7E1C64u;
    SET_GPR_U32(ctx, 31, 0x7E1C6Cu);
    ctx->pc = 0x7E1C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1C64u;
    // 0x7e1c68: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7E1C64u, 0x7E1C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1C6Cu;
label_7e1c6c:
    // 0x7e1c6c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7e1c6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1c70:
    // 0x7e1c70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7e1c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7e1c74:
    // 0x7e1c74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e1c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1c78: 0xa2020006  sb          $v0, 0x6($s0)
    ctx->pc = 0x7e1c78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e1c7c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7e1c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e1c80: 0xa203001c  sb          $v1, 0x1C($s0)
    ctx->pc = 0x7e1c80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1c84: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7e1c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1c88: 0xa2040007  sb          $a0, 0x7($s0)
    ctx->pc = 0x7e1c88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x7e1c8c: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x7e1c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e1c90: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x7e1c90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1c94: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7e1c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e1c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7e1c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e1c9c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7e1c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e1ca0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7e1ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e1ca4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7e1ca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e1ca8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7e1ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e1cac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7e1cacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1CB4u;
        // 0x7e1cb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1CBCu;
    // 0x7e1cbc: 0x0  nop
    ctx->pc = 0x7e1cbcu;
    // NOP
}
