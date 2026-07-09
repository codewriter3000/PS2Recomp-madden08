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

// Function: sub_00477BC8
// Address: 0x477bc8 - 0x477ea8
void sub_00477BC8_0x477bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477BC8_0x477bc8");
#endif

    switch (ctx->pc) {
        case 0x477c28u: goto label_477c28;
        case 0x477c50u: goto label_477c50;
        case 0x477c6cu: goto label_477c6c;
        case 0x477ca0u: goto label_477ca0;
        case 0x477cf8u: goto label_477cf8;
        case 0x477d20u: goto label_477d20;
        case 0x477d3cu: goto label_477d3c;
        case 0x477d70u: goto label_477d70;
        case 0x477dc8u: goto label_477dc8;
        case 0x477df0u: goto label_477df0;
        case 0x477e0cu: goto label_477e0c;
        case 0x477e40u: goto label_477e40;
        default: break;
    }

    ctx->pc = 0x477bc8u;

    // 0x477bc8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x477bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x477bcc: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x477bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x477bd0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x477bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x477bd4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x477bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x477bd8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x477bd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477bdc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x477bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x477be0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x477be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477be4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x477be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x477be8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x477be8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477bec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x477becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x477bf0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x477bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x477bf4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x477bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x477bf8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x477bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x477bfc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x477bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x477c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477c04: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x477C04u;
    {
        const bool branch_taken_0x477c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477C04u;
        // 0x477c08: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477c04) {
            ctx->pc = 0x477CD0u;
            goto label_477cd0;
        }
    }
    ctx->pc = 0x477C0Cu;
    // 0x477c0c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x477c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x477c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c14: 0x24543738  addiu       $s4, $v0, 0x3738
    ctx->pc = 0x477c14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 14136));
    // 0x477c18: 0x3c16008a  lui         $s6, 0x8A
    ctx->pc = 0x477c18u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
    // 0x477c1c: 0x24170024  addiu       $s7, $zero, 0x24
    ctx->pc = 0x477c1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x477c20: 0x971818  mult        $v1, $a0, $s7
    ctx->pc = 0x477c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x477c24: 0x0  nop
    ctx->pc = 0x477c24u;
    // NOP
label_477c28:
    // 0x477c28: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x477c28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x477c2c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x477c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x477c30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x477c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c34: 0x2484373c  addiu       $a0, $a0, 0x373C
    ctx->pc = 0x477c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14140));
    // 0x477c38: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x477c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x477c3c: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x477c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x477c40: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x477c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x477c44: 0x24633738  addiu       $v1, $v1, 0x3738
    ctx->pc = 0x477c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14136));
    // 0x477c48: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x477c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x477c4c: 0x0  nop
    ctx->pc = 0x477c4cu;
    // NOP
label_477c50:
    // 0x477c50: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x477c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x477c54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x477c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c5c: 0x26c57850  addiu       $a1, $s6, 0x7850
    ctx->pc = 0x477c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 30800));
    // 0x477c60: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x477c60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x477C64u;
    SET_GPR_U32(ctx, 31, 0x477C6Cu);
    ctx->pc = 0x477C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477C64u;
    // 0x477c68: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x477C64u, 0x477C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477C6Cu;
label_477c6c:
    // 0x477c6c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x477c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x477c70: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x477c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x477c74: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x477C74u;
    {
        const bool branch_taken_0x477c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477C74u;
        // 0x477c78: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477c74) {
            ctx->pc = 0x477C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477c50;
        }
    }
    ctx->pc = 0x477C7Cu;
    // 0x477c7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x477c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477c80: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x477c80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x477c84: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x477C84u;
    {
        const bool branch_taken_0x477c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477C84u;
        // 0x477c88: 0x971818  mult        $v1, $a0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x477c84) {
            ctx->pc = 0x477C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477c28;
        }
    }
    ctx->pc = 0x477C8Cu;
    // 0x477c8c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x477c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x477c90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x477c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477c94: 0x24423738  addiu       $v0, $v0, 0x3738
    ctx->pc = 0x477c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14136));
    // 0x477c98: 0x2445002c  addiu       $a1, $v0, 0x2C
    ctx->pc = 0x477c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x477c9c: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x477c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_477ca0:
    // 0x477ca0: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x477ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x477ca4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x477ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x477ca8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x477ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x477cac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x477CACu;
    {
        const bool branch_taken_0x477cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x477cac) {
            ctx->pc = 0x477CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477CACu;
            // 0x477cb0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477CB4u;
            goto label_477cb4;
        }
    }
    ctx->pc = 0x477CB4u;
label_477cb4:
    // 0x477cb4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x477cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x477cb8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x477cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x477cbc: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x477cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x477cc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x477CC0u;
    {
        const bool branch_taken_0x477cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477CC0u;
        // 0x477cc4: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477cc0) {
            ctx->pc = 0x477CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477ca0;
        }
    }
    ctx->pc = 0x477CC8u;
    // 0x477cc8: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x477CC8u;
    {
        const bool branch_taken_0x477cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477CC8u;
        // 0x477ccc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477cc8) {
            ctx->pc = 0x477E6Cu;
            goto label_477e6c;
        }
    }
    ctx->pc = 0x477CD0u;
label_477cd0:
    // 0x477cd0: 0x24a2fff6  addiu       $v0, $a1, -0xA
    ctx->pc = 0x477cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967286));
    // 0x477cd4: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x477cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x477cd8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x477CD8u;
    {
        const bool branch_taken_0x477cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477CD8u;
        // 0x477cdc: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477cd8) {
            ctx->pc = 0x477DA0u;
            goto label_477da0;
        }
    }
    ctx->pc = 0x477CE0u;
    // 0x477ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477ce4: 0x245437a8  addiu       $s4, $v0, 0x37A8
    ctx->pc = 0x477ce4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 14248));
    // 0x477ce8: 0x3c16008a  lui         $s6, 0x8A
    ctx->pc = 0x477ce8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
    // 0x477cec: 0x24170024  addiu       $s7, $zero, 0x24
    ctx->pc = 0x477cecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x477cf0: 0x971818  mult        $v1, $a0, $s7
    ctx->pc = 0x477cf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x477cf4: 0x0  nop
    ctx->pc = 0x477cf4u;
    // NOP
label_477cf8:
    // 0x477cf8: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x477cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x477cfc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x477cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x477d00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x477d00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477d04: 0x248437ac  addiu       $a0, $a0, 0x37AC
    ctx->pc = 0x477d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14252));
    // 0x477d08: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x477d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x477d0c: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x477d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x477d10: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x477d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x477d14: 0x246337a8  addiu       $v1, $v1, 0x37A8
    ctx->pc = 0x477d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14248));
    // 0x477d18: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x477d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x477d1c: 0x0  nop
    ctx->pc = 0x477d1cu;
    // NOP
label_477d20:
    // 0x477d20: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x477d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x477d24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x477d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477d2c: 0x26c57880  addiu       $a1, $s6, 0x7880
    ctx->pc = 0x477d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 30848));
    // 0x477d30: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x477d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477d34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x477D34u;
    SET_GPR_U32(ctx, 31, 0x477D3Cu);
    ctx->pc = 0x477D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477D34u;
    // 0x477d38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x477D34u, 0x477D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477D3Cu;
label_477d3c:
    // 0x477d3c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x477d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x477d40: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x477d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x477d44: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x477D44u;
    {
        const bool branch_taken_0x477d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477D44u;
        // 0x477d48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477d44) {
            ctx->pc = 0x477D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477d20;
        }
    }
    ctx->pc = 0x477D4Cu;
    // 0x477d4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x477d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477d50: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x477d50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x477d54: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x477D54u;
    {
        const bool branch_taken_0x477d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477D54u;
        // 0x477d58: 0x971818  mult        $v1, $a0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x477d54) {
            ctx->pc = 0x477CF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477cf8;
        }
    }
    ctx->pc = 0x477D5Cu;
    // 0x477d5c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x477d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x477d60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x477d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477d64: 0x244237a8  addiu       $v0, $v0, 0x37A8
    ctx->pc = 0x477d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14248));
    // 0x477d68: 0x2445002c  addiu       $a1, $v0, 0x2C
    ctx->pc = 0x477d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x477d6c: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x477d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_477d70:
    // 0x477d70: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x477d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x477d74: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x477d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x477d78: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x477d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x477d7c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x477D7Cu;
    {
        const bool branch_taken_0x477d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x477d7c) {
            ctx->pc = 0x477D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477D7Cu;
            // 0x477d80: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477D84u;
            goto label_477d84;
        }
    }
    ctx->pc = 0x477D84u;
label_477d84:
    // 0x477d84: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x477d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x477d88: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x477d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x477d8c: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x477d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x477d90: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x477D90u;
    {
        const bool branch_taken_0x477d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477D90u;
        // 0x477d94: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477d90) {
            ctx->pc = 0x477D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477d70;
        }
    }
    ctx->pc = 0x477D98u;
    // 0x477d98: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x477D98u;
    {
        const bool branch_taken_0x477d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477D98u;
        // 0x477d9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477d98) {
            ctx->pc = 0x477E6Cu;
            goto label_477e6c;
        }
    }
    ctx->pc = 0x477DA0u;
label_477da0:
    // 0x477da0: 0x24a2ffeb  addiu       $v0, $a1, -0x15
    ctx->pc = 0x477da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967275));
    // 0x477da4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x477da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x477da8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x477DA8u;
    {
        const bool branch_taken_0x477da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477DA8u;
        // 0x477dac: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477da8) {
            ctx->pc = 0x477E70u;
            goto label_477e70;
        }
    }
    ctx->pc = 0x477DB0u;
    // 0x477db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477db4: 0x24543838  addiu       $s4, $v0, 0x3838
    ctx->pc = 0x477db4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 14392));
    // 0x477db8: 0x3c16008a  lui         $s6, 0x8A
    ctx->pc = 0x477db8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
    // 0x477dbc: 0x24170024  addiu       $s7, $zero, 0x24
    ctx->pc = 0x477dbcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x477dc0: 0x971818  mult        $v1, $a0, $s7
    ctx->pc = 0x477dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x477dc4: 0x0  nop
    ctx->pc = 0x477dc4u;
    // NOP
label_477dc8:
    // 0x477dc8: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x477dc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x477dcc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x477dccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x477dd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x477dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477dd4: 0x2484383c  addiu       $a0, $a0, 0x383C
    ctx->pc = 0x477dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14396));
    // 0x477dd8: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x477dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x477ddc: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x477ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x477de0: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x477de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x477de4: 0x24633838  addiu       $v1, $v1, 0x3838
    ctx->pc = 0x477de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14392));
    // 0x477de8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x477de8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x477dec: 0x0  nop
    ctx->pc = 0x477decu;
    // NOP
label_477df0:
    // 0x477df0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x477df0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x477df4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x477df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477dfc: 0x26c578b0  addiu       $a1, $s6, 0x78B0
    ctx->pc = 0x477dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 30896));
    // 0x477e00: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x477e00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x477E04u;
    SET_GPR_U32(ctx, 31, 0x477E0Cu);
    ctx->pc = 0x477E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477E04u;
    // 0x477e08: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x477E04u, 0x477E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477E0Cu;
label_477e0c:
    // 0x477e0c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x477e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x477e10: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x477e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x477e14: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x477E14u;
    {
        const bool branch_taken_0x477e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477E14u;
        // 0x477e18: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477e14) {
            ctx->pc = 0x477DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477df0;
        }
    }
    ctx->pc = 0x477E1Cu;
    // 0x477e1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x477e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477e20: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x477e20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x477e24: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x477E24u;
    {
        const bool branch_taken_0x477e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477E24u;
        // 0x477e28: 0x971818  mult        $v1, $a0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x477e24) {
            ctx->pc = 0x477DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477dc8;
        }
    }
    ctx->pc = 0x477E2Cu;
    // 0x477e2c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x477e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x477e30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x477e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x477e34: 0x24423838  addiu       $v0, $v0, 0x3838
    ctx->pc = 0x477e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14392));
    // 0x477e38: 0x2445002c  addiu       $a1, $v0, 0x2C
    ctx->pc = 0x477e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x477e3c: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x477e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_477e40:
    // 0x477e40: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x477e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x477e44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x477e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x477e48: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x477e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x477e4c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x477E4Cu;
    {
        const bool branch_taken_0x477e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x477e4c) {
            ctx->pc = 0x477E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477E4Cu;
            // 0x477e50: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477E54u;
            goto label_477e54;
        }
    }
    ctx->pc = 0x477E54u;
label_477e54:
    // 0x477e54: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x477e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x477e58: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x477e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x477e5c: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x477e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x477e60: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x477E60u;
    {
        const bool branch_taken_0x477e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x477E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477E60u;
        // 0x477e64: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477e60) {
            ctx->pc = 0x477E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477e40;
        }
    }
    ctx->pc = 0x477E68u;
    // 0x477e68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x477e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_477e6c:
    // 0x477e6c: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x477e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_477e70:
    // 0x477e70: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x477e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477e74: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x477e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x477e78: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x477e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x477e7c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x477e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x477e80: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x477e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x477e84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x477e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x477e88: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x477e88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x477e8c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x477e8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x477e90: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x477e90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x477e94: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x477e94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x477e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x477E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477E9Cu;
        // 0x477ea0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477EA4u;
    // 0x477ea4: 0x0  nop
    ctx->pc = 0x477ea4u;
    // NOP
}
