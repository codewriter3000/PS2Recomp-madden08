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

// Function: sub_0078DB80
// Address: 0x78db80 - 0x78dca8
void sub_0078DB80_0x78db80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078DB80_0x78db80");
#endif

    switch (ctx->pc) {
        case 0x78dbccu: goto label_78dbcc;
        case 0x78dbe0u: goto label_78dbe0;
        case 0x78dc18u: goto label_78dc18;
        case 0x78dc48u: goto label_78dc48;
        default: break;
    }

    ctx->pc = 0x78db80u;

    // 0x78db80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x78db80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x78db84: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x78db84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x78db88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x78db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x78db8c: 0x3c140095  lui         $s4, 0x95
    ctx->pc = 0x78db8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)149 << 16));
    // 0x78db90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x78db90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x78db94: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x78db94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78db98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x78db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x78db9c: 0x269201f8  addiu       $s2, $s4, 0x1F8
    ctx->pc = 0x78db9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
    // 0x78dba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78dba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78dba4: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x78dba4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    // 0x78dba8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x78dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x78dbac: 0x8650016c  lh          $s0, 0x16C($s2)
    ctx->pc = 0x78dbacu;
    SET_GPR_S32(ctx, 16, (int16_t)FAST_READ16(0x950364u));
    // 0x78dbb0: 0x8e62b868  lw          $v0, -0x4798($s3)
    ctx->pc = 0x78dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B868u));
    // 0x78dbb4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x78dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x78dbb8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x78dbb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78dbbc: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x78dbbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x78dbc0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x78dbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x78dbc4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x78DBC4u;
    SET_GPR_U32(ctx, 31, 0x78DBCCu);
    ctx->pc = 0x78DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DBC4u;
    // 0x78dbc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x78DBC4u, 0x78DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DBCCu;
label_78dbcc:
    // 0x78dbcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78dbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dbd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x78dbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dbd4: 0xae4201d4  sw          $v0, 0x1D4($s2)
    ctx->pc = 0x78dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 2));
    // 0x78dbd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78DBD8u;
    SET_GPR_U32(ctx, 31, 0x78DBE0u);
    ctx->pc = 0x78DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DBD8u;
    // 0x78dbdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78DBD8u, 0x78DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DBE0u;
label_78dbe0:
    // 0x78dbe0: 0x8643016c  lh          $v1, 0x16C($s2)
    ctx->pc = 0x78dbe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 364)));
    // 0x78dbe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78dbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dbe8: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x78dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x78dbec: 0x718818  mult        $s1, $v1, $s1
    ctx->pc = 0x78dbecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x78dbf0: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x78DBF0u;
    {
        const bool branch_taken_0x78dbf0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x78DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DBF0u;
        // 0x78dbf4: 0x515821  addu        $t3, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dbf0) {
            ctx->pc = 0x78DC80u;
            goto label_78dc80;
        }
    }
    ctx->pc = 0x78DBF8u;
    // 0x78dbf8: 0x8e6cb868  lw          $t4, -0x4798($s3)
    ctx->pc = 0x78dbf8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294948968)));
    // 0x78dbfc: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x78dbfcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc00: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x78dc00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc04: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x78dc04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78dc08: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x78dc08u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x78dc0c: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x78dc0cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc10: 0x24100090  addiu       $s0, $zero, 0x90
    ctx->pc = 0x78dc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78dc14: 0x0  nop
    ctx->pc = 0x78dc14u;
    // NOP
label_78dc18:
    // 0x78dc18: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x78dc18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78dc1c: 0x8da301d4  lw          $v1, 0x1D4($t5)
    ctx->pc = 0x78dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 468)));
    // 0x78dc20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78dc20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc24: 0x248a0001  addiu       $t2, $a0, 0x1
    ctx->pc = 0x78dc24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x78dc28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78dc2c: 0x1980000f  blez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x78DC2Cu;
    {
        const bool branch_taken_0x78dc2c = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x78DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DC2Cu;
        // 0x78dc30: 0xac4b0064  sw          $t3, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dc2c) {
            ctx->pc = 0x78DC6Cu;
            goto label_78dc6c;
        }
    }
    ctx->pc = 0x78DC34u;
    // 0x78dc34: 0x904018  mult        $t0, $a0, $s0
    ctx->pc = 0x78dc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x78dc38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78dc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x78dc3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78dc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78dc40: 0x264901f8  addiu       $t1, $s2, 0x1F8
    ctx->pc = 0x78dc40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x78dc44: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x78dc44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_78dc48:
    // 0x78dc48: 0x8d2301d4  lw          $v1, 0x1D4($t1)
    ctx->pc = 0x78dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 468)));
    // 0x78dc4c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x78dc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x78dc50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x78dc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x78dc54: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x78dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x78dc58: 0xc7282a  slt         $a1, $a2, $a3
    ctx->pc = 0x78dc58u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x78dc5c: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x78dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x78dc60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x78dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78dc64: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x78DC64u;
    {
        const bool branch_taken_0x78dc64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DC64u;
        // 0x78dc68: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dc64) {
            ctx->pc = 0x78DC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78dc48;
        }
    }
    ctx->pc = 0x78DC6Cu;
label_78dc6c:
    // 0x78dc6c: 0x85a2016c  lh          $v0, 0x16C($t5)
    ctx->pc = 0x78dc6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 364)));
    // 0x78dc70: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x78dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x78dc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78dc78: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x78DC78u;
    {
        const bool branch_taken_0x78dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DC78u;
        // 0x78dc7c: 0x16f5821  addu        $t3, $t3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dc78) {
            ctx->pc = 0x78DC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78dc18;
        }
    }
    ctx->pc = 0x78DC80u;
label_78dc80:
    // 0x78dc80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x78dc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78dc84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78dc84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dc88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x78dc88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78dc8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x78dc8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78dc90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x78dc90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78dc94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x78dc94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78dc98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78dc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78dc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x78DC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DC9Cu;
        // 0x78dca0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DCA4u;
    // 0x78dca4: 0x0  nop
    ctx->pc = 0x78dca4u;
    // NOP
}
