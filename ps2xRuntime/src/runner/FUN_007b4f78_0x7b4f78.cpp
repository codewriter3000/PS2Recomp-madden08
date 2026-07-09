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

// Function: FUN_007b4f78
// Address: 0x7b4f78 - 0x7b5054
void FUN_007b4f78_0x7b4f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4f78_0x7b4f78");
#endif

    switch (ctx->pc) {
        case 0x7b4f78u: goto label_7b4f78;
        case 0x7b4f7cu: goto label_7b4f7c;
        case 0x7b4f80u: goto label_7b4f80;
        case 0x7b4f84u: goto label_7b4f84;
        case 0x7b4f88u: goto label_7b4f88;
        case 0x7b4f8cu: goto label_7b4f8c;
        case 0x7b4f90u: goto label_7b4f90;
        case 0x7b4f94u: goto label_7b4f94;
        case 0x7b4f98u: goto label_7b4f98;
        case 0x7b4f9cu: goto label_7b4f9c;
        case 0x7b4fa0u: goto label_7b4fa0;
        case 0x7b4fa4u: goto label_7b4fa4;
        case 0x7b4fa8u: goto label_7b4fa8;
        case 0x7b4facu: goto label_7b4fac;
        case 0x7b4fb0u: goto label_7b4fb0;
        case 0x7b4fb4u: goto label_7b4fb4;
        case 0x7b4fb8u: goto label_7b4fb8;
        case 0x7b4fbcu: goto label_7b4fbc;
        case 0x7b4fc0u: goto label_7b4fc0;
        case 0x7b4fc4u: goto label_7b4fc4;
        case 0x7b4fc8u: goto label_7b4fc8;
        case 0x7b4fccu: goto label_7b4fcc;
        case 0x7b4fd0u: goto label_7b4fd0;
        case 0x7b4fd4u: goto label_7b4fd4;
        case 0x7b4fd8u: goto label_7b4fd8;
        case 0x7b4fdcu: goto label_7b4fdc;
        case 0x7b4fe0u: goto label_7b4fe0;
        case 0x7b4fe4u: goto label_7b4fe4;
        case 0x7b4fe8u: goto label_7b4fe8;
        case 0x7b4fecu: goto label_7b4fec;
        case 0x7b4ff0u: goto label_7b4ff0;
        case 0x7b4ff4u: goto label_7b4ff4;
        case 0x7b4ff8u: goto label_7b4ff8;
        case 0x7b4ffcu: goto label_7b4ffc;
        case 0x7b5000u: goto label_7b5000;
        case 0x7b5004u: goto label_7b5004;
        case 0x7b5008u: goto label_7b5008;
        case 0x7b500cu: goto label_7b500c;
        case 0x7b5010u: goto label_7b5010;
        case 0x7b5014u: goto label_7b5014;
        case 0x7b5018u: goto label_7b5018;
        case 0x7b501cu: goto label_7b501c;
        case 0x7b5020u: goto label_7b5020;
        case 0x7b5024u: goto label_7b5024;
        case 0x7b5028u: goto label_7b5028;
        case 0x7b502cu: goto label_7b502c;
        case 0x7b5030u: goto label_7b5030;
        case 0x7b5034u: goto label_7b5034;
        case 0x7b5038u: goto label_7b5038;
        case 0x7b503cu: goto label_7b503c;
        case 0x7b5040u: goto label_7b5040;
        case 0x7b5044u: goto label_7b5044;
        case 0x7b5048u: goto label_7b5048;
        case 0x7b504cu: goto label_7b504c;
        case 0x7b5050u: goto label_7b5050;
        default: break;
    }

    ctx->pc = 0x7b4f78u;

label_7b4f78:
    // 0x7b4f78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7b4f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7b4f7c:
    // 0x7b4f7c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4f80:
    // 0x7b4f80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b4f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7b4f84:
    // 0x7b4f84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b4f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7b4f88:
    // 0x7b4f88: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x7b4f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b4f8c:
    // 0x7b4f8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b4f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7b4f90:
    // 0x7b4f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b4f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4f94:
    // 0x7b4f94: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7b4f98:
    // 0x7b4f98: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x7b4f98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b4f9c:
    // 0x7b4f9c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b4f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7b4fa0:
    // 0x7b4fa0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7b4fa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fa4:
    // 0x7b4fa4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b4fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7b4fa8:
    // 0x7b4fa8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b4fa8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fac:
    // 0x7b4fac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7b4fb0:
    // 0x7b4fb0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7b4fb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fb4:
    // 0x7b4fb4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7b4fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7b4fb8:
    // 0x7b4fb8: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x7b4fb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b4fbc:
    // 0x7b4fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4fc0:
    // 0x7b4fc0: 0x245e2ae8  addiu       $fp, $v0, 0x2AE8
    ctx->pc = 0x7b4fc0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b4fc4:
    // 0x7b4fc4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b4fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7b4fc8:
    // 0x7b4fc8: 0x8e500034  lw          $s0, 0x34($s2)
    ctx->pc = 0x7b4fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_7b4fcc:
    // 0x7b4fcc: 0x0  nop
    ctx->pc = 0x7b4fccu;
    // NOP
label_7b4fd0:
    // 0x7b4fd0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b4fd4:
    if (ctx->pc == 0x7B4FD4u) {
        ctx->pc = 0x7B4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FD0u;
        // 0x7b4fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4FD8u;
        goto label_7b4fd8;
    }
    ctx->pc = 0x7B4FD0u;
    {
        const bool branch_taken_0x7b4fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FD0u;
        // 0x7b4fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4fd0) {
            ctx->pc = 0x7B4FE0u;
            goto label_7b4fe0;
        }
    }
    ctx->pc = 0x7B4FD8u;
label_7b4fd8:
    // 0x7b4fd8: 0x8fc20088  lw          $v0, 0x88($fp)
    ctx->pc = 0x7b4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 136)));
label_7b4fdc:
    // 0x7b4fdc: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b4fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b4fe0:
    // 0x7b4fe0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b4fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b4fe4:
    // 0x7b4fe4: 0x280f809  jalr        $s4
label_7b4fe8:
    if (ctx->pc == 0x7B4FE8u) {
        ctx->pc = 0x7B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FE4u;
        // 0x7b4fe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4FECu;
        goto label_7b4fec;
    }
    ctx->pc = 0x7B4FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7B4FECu);
        ctx->pc = 0x7B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FE4u;
        // 0x7b4fe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4FE4u, 0x7B4FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4FECu;
label_7b4fec:
    // 0x7b4fec: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b4fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b4ff0:
    // 0x7b4ff0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_7b4ff4:
    if (ctx->pc == 0x7B4FF4u) {
        ctx->pc = 0x7B4FF8u;
        goto label_7b4ff8;
    }
    ctx->pc = 0x7B4FF0u;
    {
        const bool branch_taken_0x7b4ff0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b4ff0) {
            ctx->pc = 0x7B5000u;
            goto label_7b5000;
        }
    }
    ctx->pc = 0x7B4FF8u;
label_7b4ff8:
    // 0x7b4ff8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b4ffc:
    if (ctx->pc == 0x7B4FFCu) {
        ctx->pc = 0x7B4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FF8u;
        // 0x7b4ffc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5000u;
        goto label_7b5000;
    }
    ctx->pc = 0x7B4FF8u;
    {
        const bool branch_taken_0x7b4ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4FF8u;
        // 0x7b4ffc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ff8) {
            ctx->pc = 0x7B500Cu;
            goto label_7b500c;
        }
    }
    ctx->pc = 0x7B5000u;
label_7b5000:
    // 0x7b5000: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
label_7b5004:
    if (ctx->pc == 0x7B5004u) {
        ctx->pc = 0x7B5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5000u;
        // 0x7b5004: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5008u;
        goto label_7b5008;
    }
    ctx->pc = 0x7B5000u;
    {
        const bool branch_taken_0x7b5000 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7b5000) {
            ctx->pc = 0x7B5004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5000u;
            // 0x7b5004: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B501Cu;
            goto label_7b501c;
        }
    }
    ctx->pc = 0x7B5008u;
label_7b5008:
    // 0x7b5008: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b5008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b500c:
    // 0x7b500c: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x7b500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_7b5010:
    // 0x7b5010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b5010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b5014:
    // 0x7b5014: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7b5014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_7b5018:
    // 0x7b5018: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x7b5018u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_7b501c:
    // 0x7b501c: 0x1237ffec  beq         $s1, $s7, . + 4 + (-0x14 << 2)
label_7b5020:
    if (ctx->pc == 0x7B5020u) {
        ctx->pc = 0x7B5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B501Cu;
        // 0x7b5020: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5024u;
        goto label_7b5024;
    }
    ctx->pc = 0x7B501Cu;
    {
        const bool branch_taken_0x7b501c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x7B5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B501Cu;
        // 0x7b5020: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b501c) {
            ctx->pc = 0x7B4FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4fd0;
        }
    }
    ctx->pc = 0x7B5024u;
label_7b5024:
    // 0x7b5024: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b5024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7b5028:
    // 0x7b5028: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b5028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b502c:
    // 0x7b502c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b502cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b5030:
    // 0x7b5030: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b5030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b5034:
    // 0x7b5034: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b5034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5038:
    // 0x7b5038: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b5038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b503c:
    // 0x7b503c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b503cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b5040:
    // 0x7b5040: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b5040u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b5044:
    // 0x7b5044: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7b5044u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b5048:
    // 0x7b5048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b504c:
    // 0x7b504c: 0x3e00008  jr          $ra
label_7b5050:
    if (ctx->pc == 0x7B5050u) {
        ctx->pc = 0x7B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B504Cu;
        // 0x7b5050: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5054u;
        goto label_fallthrough_0x7b504c;
    }
    ctx->pc = 0x7B504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B504Cu;
        // 0x7b5050: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b504c:
    ctx->pc = 0x7B5054u;
}
