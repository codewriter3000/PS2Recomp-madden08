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

// Function: FUN_0060db08
// Address: 0x60db08 - 0x60dc40
void FUN_0060db08_0x60db08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060db08_0x60db08");
#endif

    switch (ctx->pc) {
        case 0x60db38u: goto label_60db38;
        case 0x60db40u: goto label_60db40;
        case 0x60db48u: goto label_60db48;
        case 0x60db68u: goto label_60db68;
        case 0x60db78u: goto label_60db78;
        case 0x60dba0u: goto label_60dba0;
        case 0x60dba8u: goto label_60dba8;
        case 0x60dbbcu: goto label_60dbbc;
        case 0x60dbccu: goto label_60dbcc;
        default: break;
    }

    ctx->pc = 0x60db08u;

    // 0x60db08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x60db08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x60db0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x60db0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x60db10: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x60db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x60db14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x60db14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x60db18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x60db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x60db1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x60db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x60db20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x60db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x60db24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x60db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x60db28: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x60db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x60db2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60db2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60db30: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60DB30u;
    SET_GPR_U32(ctx, 31, 0x60DB38u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60DB30u, 0x60DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DB38u;
label_60db38:
    // 0x60db38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60DB38u;
    SET_GPR_U32(ctx, 31, 0x60DB40u);
    ctx->pc = 0x60DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DB38u;
    // 0x60db3c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60DB38u, 0x60DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DB40u;
label_60db40:
    // 0x60db40: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60DB40u;
    SET_GPR_U32(ctx, 31, 0x60DB48u);
    ctx->pc = 0x60DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DB40u;
    // 0x60db44: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60DB40u, 0x60DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DB48u;
label_60db48:
    // 0x60db48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60db4c: 0x14430032  bne         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x60DB4Cu;
    {
        const bool branch_taken_0x60db4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DB4Cu;
        // 0x60db50: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60db4c) {
            ctx->pc = 0x60DC18u;
            goto label_60dc18;
        }
    }
    ctx->pc = 0x60DB54u;
    // 0x60db54: 0x92e2014c  lbu         $v0, 0x14C($s7)
    ctx->pc = 0x60db54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 332)));
    // 0x60db58: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60DB58u;
    {
        const bool branch_taken_0x60db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DB58u;
        // 0x60db5c: 0x26f10147  addiu       $s1, $s7, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 327));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60db58) {
            ctx->pc = 0x60DB94u;
            goto label_60db94;
        }
    }
    ctx->pc = 0x60DB60u;
    // 0x60db60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60db60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60db64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60db64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60db68:
    // 0x60db68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60db6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60db6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60db70: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x60DB70u;
    SET_GPR_U32(ctx, 31, 0x60DB78u);
    ctx->pc = 0x60DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DB70u;
    // 0x60db74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x60DB70u, 0x60DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DB78u;
label_60db78:
    // 0x60db78: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x60db78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x60db7c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x60db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60db80: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x60db80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x60db84: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x60db84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60db88: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x60db88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60db8c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x60DB8Cu;
    {
        const bool branch_taken_0x60db8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DB8Cu;
        // 0x60db90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60db8c) {
            ctx->pc = 0x60DB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60db68;
        }
    }
    ctx->pc = 0x60DB94u;
label_60db94:
    // 0x60db94: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x60db94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60db98: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x60db98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60db9c: 0x0  nop
    ctx->pc = 0x60db9cu;
    // NOP
label_60dba0:
    // 0x60dba0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60dba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dba4: 0x2b09021  addu        $s2, $s5, $s0
    ctx->pc = 0x60dba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_60dba8:
    // 0x60dba8: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x60dba8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60dbac: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x60dbacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x60dbb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dbb4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60DBB4u;
    SET_GPR_U32(ctx, 31, 0x60DBBCu);
    ctx->pc = 0x60DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DBB4u;
    // 0x60dbb8: 0x2b38821  addu        $s1, $s5, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60DBB4u, 0x60DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DBBCu;
label_60dbbc:
    // 0x60dbbc: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x60dbbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x60dbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60dbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dbc4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60DBC4u;
    SET_GPR_U32(ctx, 31, 0x60DBCCu);
    ctx->pc = 0x60DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DBC4u;
    // 0x60dbc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60DBC4u, 0x60DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DBCCu;
label_60dbcc:
    // 0x60dbcc: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x60dbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60dbd0: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x60dbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60dbd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60dbd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60dbd8: 0x0  nop
    ctx->pc = 0x60dbd8u;
    // NOP
    // 0x60dbdc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60DBDCu;
    {
        const bool branch_taken_0x60dbdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DBDCu;
        // 0x60dbe0: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dbdc) {
            ctx->pc = 0x60DBF8u;
            goto label_60dbf8;
        }
    }
    ctx->pc = 0x60DBE4u;
    // 0x60dbe4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x60dbe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x60dbe8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x60dbe8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60dbec: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x60dbecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x60dbf0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x60dbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x60dbf4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x60dbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_60dbf8:
    // 0x60dbf8: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x60dbf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x60dbfc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x60DBFCu;
    {
        const bool branch_taken_0x60dbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DBFCu;
        // 0x60dc00: 0x2b09021  addu        $s2, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dbfc) {
            ctx->pc = 0x60DBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60dba8;
        }
    }
    ctx->pc = 0x60DC04u;
    // 0x60dc04: 0x16c0ffe6  bnez        $s6, . + 4 + (-0x1A << 2)
    ctx->pc = 0x60DC04u;
    {
        const bool branch_taken_0x60dc04 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DC04u;
        // 0x60dc08: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dc04) {
            ctx->pc = 0x60DBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60dba0;
        }
    }
    ctx->pc = 0x60DC0Cu;
    // 0x60dc0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60dc10: 0xa2e2014c  sb          $v0, 0x14C($s7)
    ctx->pc = 0x60dc10u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 332), (uint8_t)GPR_U32(ctx, 2));
    // 0x60dc14: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x60dc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_60dc18:
    // 0x60dc18: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x60dc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60dc1c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x60dc1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60dc20: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x60dc20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60dc24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x60dc24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60dc28: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x60dc28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60dc2c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x60dc2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60dc30: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x60dc30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60dc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60dc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60dc38: 0x3e00008  jr          $ra
    ctx->pc = 0x60DC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DC38u;
        // 0x60dc3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60DC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60DC40u;
}
