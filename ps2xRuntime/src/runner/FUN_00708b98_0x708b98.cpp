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

// Function: FUN_00708b98
// Address: 0x708b98 - 0x708d30
void FUN_00708b98_0x708b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708b98_0x708b98");
#endif

    switch (ctx->pc) {
        case 0x708be8u: goto label_708be8;
        case 0x708c20u: goto label_708c20;
        case 0x708c38u: goto label_708c38;
        case 0x708cb0u: goto label_708cb0;
        case 0x708cc8u: goto label_708cc8;
        case 0x708cf8u: goto label_708cf8;
        default: break;
    }

    ctx->pc = 0x708b98u;

    // 0x708b98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x708b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x708b9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x708b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708ba0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x708ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x708ba4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x708ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x708ba8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x708ba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708bac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x708bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x708bb0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x708bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x708bb4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x708bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x708bb8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x708bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x708bbc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x708bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x708bc0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x708bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x708bc4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x708bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x708bc8: 0x1640002a  bnez        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x708BC8u;
    {
        const bool branch_taken_0x708bc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x708BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708BC8u;
        // 0x708bcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708bc8) {
            ctx->pc = 0x708C74u;
            goto label_708c74;
        }
    }
    ctx->pc = 0x708BD0u;
    // 0x708bd0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708bd4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x708bd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x708bd8: 0x2457e400  addiu       $s7, $v0, -0x1C00
    ctx->pc = 0x708bd8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708bdc: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x708bdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708be0: 0x26de0018  addiu       $fp, $s6, 0x18
    ctx->pc = 0x708be0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x708be4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x708be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_708be8:
    // 0x708be8: 0x14c0001b  bnez        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x708BE8u;
    {
        const bool branch_taken_0x708be8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x708BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708BE8u;
        // 0x708bec: 0x26950001  addiu       $s5, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708be8) {
            ctx->pc = 0x708C58u;
            goto label_708c58;
        }
    }
    ctx->pc = 0x708BF0u;
    // 0x708bf0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708bf4: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x708bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x708bf8: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x708bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x708bfc: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x708bfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x708c00: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x708c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x708c04: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x708C04u;
    {
        const bool branch_taken_0x708c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x708C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C04u;
        // 0x708c08: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c04) {
            ctx->pc = 0x708C58u;
            goto label_708c58;
        }
    }
    ctx->pc = 0x708C0Cu;
    // 0x708c0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x708c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708c10: 0x2831018  mult        $v0, $s4, $v1
    ctx->pc = 0x708c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x708c14: 0x569821  addu        $s3, $v0, $s6
    ctx->pc = 0x708c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x708c18: 0x5e9021  addu        $s2, $v0, $fp
    ctx->pc = 0x708c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x708c1c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x708c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_708c20:
    // 0x708c20: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x708c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x708c24: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x708c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x708c28: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x708C28u;
    {
        const bool branch_taken_0x708c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x708C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C28u;
        // 0x708c2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c28) {
            ctx->pc = 0x708C3Cu;
            goto label_708c3c;
        }
    }
    ctx->pc = 0x708C30u;
    // 0x708c30: 0xc1c22ba  jal         func_708AE8
    ctx->pc = 0x708C30u;
    SET_GPR_U32(ctx, 31, 0x708C38u);
    ctx->pc = 0x708C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708C30u;
    // 0x708c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AE8u, 0x708C30u, 0x708C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708C38u;
label_708c38:
    // 0x708c38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x708c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_708c3c:
    // 0x708c3c: 0x2631004c  addiu       $s1, $s1, 0x4C
    ctx->pc = 0x708c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x708c40: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x708C40u;
    {
        const bool branch_taken_0x708c40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x708C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C40u;
        // 0x708c44: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c40) {
            ctx->pc = 0x708C58u;
            goto label_708c58;
        }
    }
    ctx->pc = 0x708C48u;
    // 0x708c48: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x708c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x708c4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x708c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x708c50: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x708C50u;
    {
        const bool branch_taken_0x708c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x708c50) {
            ctx->pc = 0x708C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708C50u;
            // 0x708c54: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_708c20;
        }
    }
    ctx->pc = 0x708C58u;
label_708c58:
    // 0x708c58: 0x14c00028  bnez        $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x708C58u;
    {
        const bool branch_taken_0x708c58 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x708C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C58u;
        // 0x708c5c: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c58) {
            ctx->pc = 0x708CFCu;
            goto label_708cfc;
        }
    }
    ctx->pc = 0x708C60u;
    // 0x708c60: 0x2aa20015  slti        $v0, $s5, 0x15
    ctx->pc = 0x708c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x708c64: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x708C64u;
    {
        const bool branch_taken_0x708c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x708C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C64u;
        // 0x708c68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c64) {
            ctx->pc = 0x708BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_708be8;
        }
    }
    ctx->pc = 0x708C6Cu;
    // 0x708c6c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x708C6Cu;
    {
        const bool branch_taken_0x708c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C6Cu;
        // 0x708c70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c6c) {
            ctx->pc = 0x708D00u;
            goto label_708d00;
        }
    }
    ctx->pc = 0x708C74u;
label_708c74:
    // 0x708c74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x708c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x708c78: 0x14a2001d  bne         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x708C78u;
    {
        const bool branch_taken_0x708c78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x708C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C78u;
        // 0x708c7c: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c78) {
            ctx->pc = 0x708CF0u;
            goto label_708cf0;
        }
    }
    ctx->pc = 0x708C80u;
    // 0x708c80: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708c84: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x708c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708c88: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708c8c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x708c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x708c90: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x708c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x708c94: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x708C94u;
    {
        const bool branch_taken_0x708c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x708C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708C94u;
        // 0x708c98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708c94) {
            ctx->pc = 0x708CFCu;
            goto label_708cfc;
        }
    }
    ctx->pc = 0x708C9Cu;
    // 0x708c9c: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x708c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x708ca0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x708ca0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708ca4: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x708ca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x708ca8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x708ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708cac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x708cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_708cb0:
    // 0x708cb0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x708cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x708cb4: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x708cb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x708cb8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x708CB8u;
    {
        const bool branch_taken_0x708cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x708CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708CB8u;
        // 0x708cbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708cb8) {
            ctx->pc = 0x708CCCu;
            goto label_708ccc;
        }
    }
    ctx->pc = 0x708CC0u;
    // 0x708cc0: 0xc1c22ba  jal         func_708AE8
    ctx->pc = 0x708CC0u;
    SET_GPR_U32(ctx, 31, 0x708CC8u);
    ctx->pc = 0x708CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708CC0u;
    // 0x708cc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AE8u, 0x708CC0u, 0x708CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708CC8u;
label_708cc8:
    // 0x708cc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x708cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_708ccc:
    // 0x708ccc: 0x2631004c  addiu       $s1, $s1, 0x4C
    ctx->pc = 0x708cccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x708cd0: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x708CD0u;
    {
        const bool branch_taken_0x708cd0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x708CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708CD0u;
        // 0x708cd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708cd0) {
            ctx->pc = 0x708CFCu;
            goto label_708cfc;
        }
    }
    ctx->pc = 0x708CD8u;
    // 0x708cd8: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x708cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x708cdc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x708cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x708ce0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x708CE0u;
    {
        const bool branch_taken_0x708ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x708ce0) {
            ctx->pc = 0x708CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708CE0u;
            // 0x708ce4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708CB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_708cb0;
        }
    }
    ctx->pc = 0x708CE8u;
    // 0x708ce8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x708CE8u;
    {
        const bool branch_taken_0x708ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708CE8u;
        // 0x708cec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708ce8) {
            ctx->pc = 0x708D00u;
            goto label_708d00;
        }
    }
    ctx->pc = 0x708CF0u;
label_708cf0:
    // 0x708cf0: 0xc1c22ba  jal         func_708AE8
    ctx->pc = 0x708CF0u;
    SET_GPR_U32(ctx, 31, 0x708CF8u);
    ctx->pc = 0x708CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708CF0u;
    // 0x708cf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AE8u, 0x708CF0u, 0x708CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708CF8u;
label_708cf8:
    // 0x708cf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x708cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_708cfc:
    // 0x708cfc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x708cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_708d00:
    // 0x708d00: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x708d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708d04: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x708d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x708d08: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x708d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x708d0c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x708d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x708d10: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x708d10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x708d14: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x708d14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x708d18: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x708d18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x708d1c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x708d1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708d20: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x708d20u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708d28: 0x3e00008  jr          $ra
    ctx->pc = 0x708D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708D28u;
        // 0x708d2c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708D30u;
}
