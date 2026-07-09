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

// Function: FUN_00200ec0
// Address: 0x200ec0 - 0x201018
void FUN_00200ec0_0x200ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00200ec0_0x200ec0");
#endif

    switch (ctx->pc) {
        case 0x200ef8u: goto label_200ef8;
        case 0x200f20u: goto label_200f20;
        case 0x200f2cu: goto label_200f2c;
        case 0x200f5cu: goto label_200f5c;
        case 0x200f78u: goto label_200f78;
        case 0x200f90u: goto label_200f90;
        case 0x200f94u: goto label_200f94;
        case 0x200fb8u: goto label_200fb8;
        case 0x200fd8u: goto label_200fd8;
        default: break;
    }

    ctx->pc = 0x200ec0u;

    // 0x200ec0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x200ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x200ec4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x200ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x200ec8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x200ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x200ecc: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x200eccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ed0: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x200ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x200ed4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x200ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ed8: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x200ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x200edc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x200edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ee0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x200ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x200ee4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x200ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ee8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x200ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x200eec: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x200eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x200ef0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x200ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x200ef4: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x200ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
label_200ef8:
    // 0x200ef8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x200ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x200efc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x200efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x200f00: 0x2e220012  sltiu       $v0, $s1, 0x12
    ctx->pc = 0x200f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x200f04: 0x0  nop
    ctx->pc = 0x200f04u;
    // NOP
    // 0x200f08: 0x0  nop
    ctx->pc = 0x200f08u;
    // NOP
    // 0x200f0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x200F0Cu;
    {
        const bool branch_taken_0x200f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F0Cu;
        // 0x200f10: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f0c) {
            ctx->pc = 0x200EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200ef8;
        }
    }
    ctx->pc = 0x200F14u;
    // 0x200f14: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x200f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200f18: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x200f18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x200f1c: 0x0  nop
    ctx->pc = 0x200f1cu;
    // NOP
label_200f20:
    // 0x200f20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x200f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200f24: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x200F24u;
    SET_GPR_U32(ctx, 31, 0x200F2Cu);
    ctx->pc = 0x200F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200F24u;
    // 0x200f28: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x200F24u, 0x200F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200F2Cu;
label_200f2c:
    // 0x200f2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x200f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x200f30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200f34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x200f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x200f38: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x200f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x200f3c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x200f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200f40: 0x2e220012  sltiu       $v0, $s1, 0x12
    ctx->pc = 0x200f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x200f44: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x200f44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x200f48: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x200f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x200f4c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x200F4Cu;
    {
        const bool branch_taken_0x200f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F4Cu;
        // 0x200f50: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f4c) {
            ctx->pc = 0x200F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200f20;
        }
    }
    ctx->pc = 0x200F54u;
    // 0x200f54: 0xc08040a  jal         func_201028
    ctx->pc = 0x200F54u;
    SET_GPR_U32(ctx, 31, 0x200F5Cu);
    ctx->pc = 0x200F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200F54u;
    // 0x200f58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201028u, 0x200F54u, 0x200F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200F5Cu;
label_200f5c:
    // 0x200f5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x200f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f60: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x200F60u;
    {
        const bool branch_taken_0x200f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x200F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F60u;
        // 0x200f64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f60) {
            ctx->pc = 0x200F80u;
            goto label_200f80;
        }
    }
    ctx->pc = 0x200F68u;
    // 0x200f68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x200f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x200f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f70: 0xc080180  jal         func_200600
    ctx->pc = 0x200F70u;
    SET_GPR_U32(ctx, 31, 0x200F78u);
    ctx->pc = 0x200F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200F70u;
    // 0x200f74: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200600u, 0x200F70u, 0x200F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200F78u;
label_200f78:
    // 0x200f78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x200f78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200f7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x200f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200f80:
    // 0x200f80: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x200f80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x200f84: 0x241401ff  addiu       $s4, $zero, 0x1FF
    ctx->pc = 0x200f84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x200f88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200F88u;
    {
        const bool branch_taken_0x200f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200F88u;
        // 0x200f8c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200f88) {
            ctx->pc = 0x200F94u;
            goto label_200f94;
        }
    }
    ctx->pc = 0x200F90u;
label_200f90:
    // 0x200f90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x200f90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_200f94:
    // 0x200f94: 0x2e220012  sltiu       $v0, $s1, 0x12
    ctx->pc = 0x200f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x200f98: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x200F98u;
    {
        const bool branch_taken_0x200f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200f98) {
            ctx->pc = 0x200F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200F98u;
            // 0x200f9c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200FF4u;
            goto label_200ff4;
        }
    }
    ctx->pc = 0x200FA0u;
    // 0x200fa0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x200FA0u;
    {
        const bool branch_taken_0x200fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x200FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FA0u;
        // 0x200fa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fa0) {
            ctx->pc = 0x200FF0u;
            goto label_200ff0;
        }
    }
    ctx->pc = 0x200FA8u;
    // 0x200fa8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x200fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x200fac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x200facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fb0: 0xc080392  jal         func_200E48
    ctx->pc = 0x200FB0u;
    SET_GPR_U32(ctx, 31, 0x200FB8u);
    ctx->pc = 0x200FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200FB0u;
    // 0x200fb4: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200E48u, 0x200FB0u, 0x200FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200FB8u;
label_200fb8:
    // 0x200fb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x200fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fbc: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x200FBCu;
    {
        const bool branch_taken_0x200fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x200fbc) {
            ctx->pc = 0x200FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200FBCu;
            // 0x200fc0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200f90;
        }
    }
    ctx->pc = 0x200FC4u;
    // 0x200fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x200fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fc8: 0x26a545d8  addiu       $a1, $s5, 0x45D8
    ctx->pc = 0x200fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 17880));
    // 0x200fcc: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x200fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x200fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200FD0u;
    SET_GPR_U32(ctx, 31, 0x200FD8u);
    ctx->pc = 0x200FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200FD0u;
    // 0x200fd4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200FD0u, 0x200FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200FD8u;
label_200fd8:
    // 0x200fd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x200fd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fdc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x200FDCu;
    {
        const bool branch_taken_0x200fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x200FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FDCu;
        // 0x200fe0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fdc) {
            ctx->pc = 0x200F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200f90;
        }
    }
    ctx->pc = 0x200FE4u;
    // 0x200fe4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x200fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x200fe8: 0x1054ffea  beq         $v0, $s4, . + 4 + (-0x16 << 2)
    ctx->pc = 0x200FE8u;
    {
        const bool branch_taken_0x200fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x200FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200FE8u;
        // 0x200fec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200fe8) {
            ctx->pc = 0x200F94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200f94;
        }
    }
    ctx->pc = 0x200FF0u;
label_200ff0:
    // 0x200ff0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x200ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_200ff4:
    // 0x200ff4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x200ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ff8: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x200ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x200ffc: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x200ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x201000: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x201000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x201004: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x201004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x201008: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x201008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x20100c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x20100cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x201010: 0x3e00008  jr          $ra
    ctx->pc = 0x201010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201010u;
        // 0x201014: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201018u;
}
