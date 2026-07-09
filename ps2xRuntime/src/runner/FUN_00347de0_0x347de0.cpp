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

// Function: FUN_00347de0
// Address: 0x347de0 - 0x347fb4
void FUN_00347de0_0x347de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347de0_0x347de0");
#endif

    switch (ctx->pc) {
        case 0x347de0u: goto label_347de0;
        case 0x347de4u: goto label_347de4;
        case 0x347de8u: goto label_347de8;
        case 0x347decu: goto label_347dec;
        case 0x347df0u: goto label_347df0;
        case 0x347df4u: goto label_347df4;
        case 0x347df8u: goto label_347df8;
        case 0x347dfcu: goto label_347dfc;
        case 0x347e00u: goto label_347e00;
        case 0x347e04u: goto label_347e04;
        case 0x347e08u: goto label_347e08;
        case 0x347e0cu: goto label_347e0c;
        case 0x347e10u: goto label_347e10;
        case 0x347e14u: goto label_347e14;
        case 0x347e18u: goto label_347e18;
        case 0x347e1cu: goto label_347e1c;
        case 0x347e20u: goto label_347e20;
        case 0x347e24u: goto label_347e24;
        case 0x347e28u: goto label_347e28;
        case 0x347e2cu: goto label_347e2c;
        case 0x347e30u: goto label_347e30;
        case 0x347e34u: goto label_347e34;
        case 0x347e38u: goto label_347e38;
        case 0x347e3cu: goto label_347e3c;
        case 0x347e40u: goto label_347e40;
        case 0x347e44u: goto label_347e44;
        case 0x347e48u: goto label_347e48;
        case 0x347e4cu: goto label_347e4c;
        case 0x347e50u: goto label_347e50;
        case 0x347e54u: goto label_347e54;
        case 0x347e58u: goto label_347e58;
        case 0x347e5cu: goto label_347e5c;
        case 0x347e60u: goto label_347e60;
        case 0x347e64u: goto label_347e64;
        case 0x347e68u: goto label_347e68;
        case 0x347e6cu: goto label_347e6c;
        case 0x347e70u: goto label_347e70;
        case 0x347e74u: goto label_347e74;
        case 0x347e78u: goto label_347e78;
        case 0x347e7cu: goto label_347e7c;
        case 0x347e80u: goto label_347e80;
        case 0x347e84u: goto label_347e84;
        case 0x347e88u: goto label_347e88;
        case 0x347e8cu: goto label_347e8c;
        case 0x347e90u: goto label_347e90;
        case 0x347e94u: goto label_347e94;
        case 0x347e98u: goto label_347e98;
        case 0x347e9cu: goto label_347e9c;
        case 0x347ea0u: goto label_347ea0;
        case 0x347ea4u: goto label_347ea4;
        case 0x347ea8u: goto label_347ea8;
        case 0x347eacu: goto label_347eac;
        case 0x347eb0u: goto label_347eb0;
        case 0x347eb4u: goto label_347eb4;
        case 0x347eb8u: goto label_347eb8;
        case 0x347ebcu: goto label_347ebc;
        case 0x347ec0u: goto label_347ec0;
        case 0x347ec4u: goto label_347ec4;
        case 0x347ec8u: goto label_347ec8;
        case 0x347eccu: goto label_347ecc;
        case 0x347ed0u: goto label_347ed0;
        case 0x347ed4u: goto label_347ed4;
        case 0x347ed8u: goto label_347ed8;
        case 0x347edcu: goto label_347edc;
        case 0x347ee0u: goto label_347ee0;
        case 0x347ee4u: goto label_347ee4;
        case 0x347ee8u: goto label_347ee8;
        case 0x347eecu: goto label_347eec;
        case 0x347ef0u: goto label_347ef0;
        case 0x347ef4u: goto label_347ef4;
        case 0x347ef8u: goto label_347ef8;
        case 0x347efcu: goto label_347efc;
        case 0x347f00u: goto label_347f00;
        case 0x347f04u: goto label_347f04;
        case 0x347f08u: goto label_347f08;
        case 0x347f0cu: goto label_347f0c;
        case 0x347f10u: goto label_347f10;
        case 0x347f14u: goto label_347f14;
        case 0x347f18u: goto label_347f18;
        case 0x347f1cu: goto label_347f1c;
        case 0x347f20u: goto label_347f20;
        case 0x347f24u: goto label_347f24;
        case 0x347f28u: goto label_347f28;
        case 0x347f2cu: goto label_347f2c;
        case 0x347f30u: goto label_347f30;
        case 0x347f34u: goto label_347f34;
        case 0x347f38u: goto label_347f38;
        case 0x347f3cu: goto label_347f3c;
        case 0x347f40u: goto label_347f40;
        case 0x347f44u: goto label_347f44;
        case 0x347f48u: goto label_347f48;
        case 0x347f4cu: goto label_347f4c;
        case 0x347f50u: goto label_347f50;
        case 0x347f54u: goto label_347f54;
        case 0x347f58u: goto label_347f58;
        case 0x347f5cu: goto label_347f5c;
        case 0x347f60u: goto label_347f60;
        case 0x347f64u: goto label_347f64;
        case 0x347f68u: goto label_347f68;
        case 0x347f6cu: goto label_347f6c;
        case 0x347f70u: goto label_347f70;
        case 0x347f74u: goto label_347f74;
        case 0x347f78u: goto label_347f78;
        case 0x347f7cu: goto label_347f7c;
        case 0x347f80u: goto label_347f80;
        case 0x347f84u: goto label_347f84;
        case 0x347f88u: goto label_347f88;
        case 0x347f8cu: goto label_347f8c;
        case 0x347f90u: goto label_347f90;
        case 0x347f94u: goto label_347f94;
        case 0x347f98u: goto label_347f98;
        case 0x347f9cu: goto label_347f9c;
        case 0x347fa0u: goto label_347fa0;
        case 0x347fa4u: goto label_347fa4;
        case 0x347fa8u: goto label_347fa8;
        case 0x347facu: goto label_347fac;
        case 0x347fb0u: goto label_347fb0;
        default: break;
    }

    ctx->pc = 0x347de0u;

label_347de0:
    // 0x347de0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x347de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_347de4:
    // 0x347de4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x347de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_347de8:
    // 0x347de8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x347de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347dec:
    // 0x347dec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x347decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_347df0:
    // 0x347df0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x347df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_347df4:
    // 0x347df4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x347df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_347df8:
    // 0x347df8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x347df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_347dfc:
    // 0x347dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347e00:
    // 0x347e00: 0xc115ad6  jal         func_456B58
label_347e04:
    if (ctx->pc == 0x347E04u) {
        ctx->pc = 0x347E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E00u;
        // 0x347e04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E08u;
        goto label_347e08;
    }
    ctx->pc = 0x347E00u;
    SET_GPR_U32(ctx, 31, 0x347E08u);
    ctx->pc = 0x347E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347E00u;
    // 0x347e04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347E00u, 0x347E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347E08u;
label_347e08:
    // 0x347e08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347e0c:
    // 0x347e0c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_347e10:
    // 0x347e10: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x347e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_347e14:
    // 0x347e14: 0xa0f809  jalr        $a1
label_347e18:
    if (ctx->pc == 0x347E18u) {
        ctx->pc = 0x347E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E14u;
        // 0x347e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E1Cu;
        goto label_347e1c;
    }
    ctx->pc = 0x347E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347E1Cu);
        ctx->pc = 0x347E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E14u;
        // 0x347e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E14u, 0x347E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E1Cu;
label_347e1c:
    // 0x347e1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e20:
    // 0x347e20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e24:
    // 0x347e24: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x347e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_347e28:
    // 0x347e28: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x347e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_347e2c:
    // 0x347e2c: 0x40f809  jalr        $v0
label_347e30:
    if (ctx->pc == 0x347E30u) {
        ctx->pc = 0x347E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E2Cu;
        // 0x347e30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E34u;
        goto label_347e34;
    }
    ctx->pc = 0x347E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E34u);
        ctx->pc = 0x347E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E2Cu;
        // 0x347e30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E2Cu, 0x347E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E34u;
label_347e34:
    // 0x347e34: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347e38:
    // 0x347e38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x347e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e3c:
    // 0x347e3c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x347e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_347e40:
    // 0x347e40: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x347e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_347e44:
    // 0x347e44: 0x40f809  jalr        $v0
label_347e48:
    if (ctx->pc == 0x347E48u) {
        ctx->pc = 0x347E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E44u;
        // 0x347e48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E4Cu;
        goto label_347e4c;
    }
    ctx->pc = 0x347E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E4Cu);
        ctx->pc = 0x347E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E44u;
        // 0x347e48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E44u, 0x347E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E4Cu;
label_347e4c:
    // 0x347e4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347e50:
    // 0x347e50: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x347e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_347e54:
    // 0x347e54: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x347e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_347e58:
    // 0x347e58: 0xa0f809  jalr        $a1
label_347e5c:
    if (ctx->pc == 0x347E5Cu) {
        ctx->pc = 0x347E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E58u;
        // 0x347e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E60u;
        goto label_347e60;
    }
    ctx->pc = 0x347E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347E60u);
        ctx->pc = 0x347E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E58u;
        // 0x347e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E58u, 0x347E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E60u;
label_347e60:
    // 0x347e60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e64:
    // 0x347e64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x347e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347e68:
    // 0x347e68: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347e6c:
    // 0x347e6c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_347e70:
    // 0x347e70: 0x40f809  jalr        $v0
label_347e74:
    if (ctx->pc == 0x347E74u) {
        ctx->pc = 0x347E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E70u;
        // 0x347e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E78u;
        goto label_347e78;
    }
    ctx->pc = 0x347E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E78u);
        ctx->pc = 0x347E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E70u;
        // 0x347e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E70u, 0x347E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E78u;
label_347e78:
    // 0x347e78: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
label_347e7c:
    if (ctx->pc == 0x347E7Cu) {
        ctx->pc = 0x347E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E78u;
        // 0x347e7c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E80u;
        goto label_347e80;
    }
    ctx->pc = 0x347E78u;
    {
        const bool branch_taken_0x347e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E78u;
        // 0x347e7c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347e78) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347E80u;
label_347e80:
    // 0x347e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347e84:
    // 0x347e84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347e84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_347e88:
    // 0x347e88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x347e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347e8c:
    // 0x347e8c: 0x40f809  jalr        $v0
label_347e90:
    if (ctx->pc == 0x347E90u) {
        ctx->pc = 0x347E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E8Cu;
        // 0x347e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E94u;
        goto label_347e94;
    }
    ctx->pc = 0x347E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347E94u);
        ctx->pc = 0x347E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E8Cu;
        // 0x347e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347E8Cu, 0x347E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347E94u;
label_347e94:
    // 0x347e94: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_347e98:
    if (ctx->pc == 0x347E98u) {
        ctx->pc = 0x347E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E94u;
        // 0x347e98: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347E9Cu;
        goto label_347e9c;
    }
    ctx->pc = 0x347E94u;
    {
        const bool branch_taken_0x347e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E94u;
        // 0x347e98: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347e94) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347E9Cu;
label_347e9c:
    // 0x347e9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ea0:
    // 0x347ea0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347ea4:
    // 0x347ea4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347ea8:
    // 0x347ea8: 0x40f809  jalr        $v0
label_347eac:
    if (ctx->pc == 0x347EACu) {
        ctx->pc = 0x347EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EA8u;
        // 0x347eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EB0u;
        goto label_347eb0;
    }
    ctx->pc = 0x347EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EB0u);
        ctx->pc = 0x347EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EA8u;
        // 0x347eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EA8u, 0x347EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EB0u;
label_347eb0:
    // 0x347eb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x347eb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347eb4:
    // 0x347eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347eb8:
    // 0x347eb8: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
label_347ebc:
    if (ctx->pc == 0x347EBCu) {
        ctx->pc = 0x347EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EB8u;
        // 0x347ebc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EC0u;
        goto label_347ec0;
    }
    ctx->pc = 0x347EB8u;
    {
        const bool branch_taken_0x347eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x347EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EB8u;
        // 0x347ebc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347eb8) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347EC0u;
label_347ec0:
    // 0x347ec0: 0x56430035  bnel        $s2, $v1, . + 4 + (0x35 << 2)
label_347ec4:
    if (ctx->pc == 0x347EC4u) {
        ctx->pc = 0x347EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EC0u;
        // 0x347ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EC8u;
        goto label_347ec8;
    }
    ctx->pc = 0x347EC0u;
    {
        const bool branch_taken_0x347ec0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x347ec0) {
            ctx->pc = 0x347EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347EC0u;
            // 0x347ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F98u;
            goto label_347f98;
        }
    }
    ctx->pc = 0x347EC8u;
label_347ec8:
    // 0x347ec8: 0x56720033  bnel        $s3, $s2, . + 4 + (0x33 << 2)
label_347ecc:
    if (ctx->pc == 0x347ECCu) {
        ctx->pc = 0x347ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EC8u;
        // 0x347ecc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347ED0u;
        goto label_347ed0;
    }
    ctx->pc = 0x347EC8u;
    {
        const bool branch_taken_0x347ec8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x347ec8) {
            ctx->pc = 0x347ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347EC8u;
            // 0x347ecc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F98u;
            goto label_347f98;
        }
    }
    ctx->pc = 0x347ED0u;
label_347ed0:
    // 0x347ed0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347ed4:
    // 0x347ed4: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x347ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_347ed8:
    // 0x347ed8: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x347ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_347edc:
    // 0x347edc: 0x40f809  jalr        $v0
label_347ee0:
    if (ctx->pc == 0x347EE0u) {
        ctx->pc = 0x347EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EDCu;
        // 0x347ee0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EE4u;
        goto label_347ee4;
    }
    ctx->pc = 0x347EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EE4u);
        ctx->pc = 0x347EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EDCu;
        // 0x347ee0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EDCu, 0x347EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EE4u;
label_347ee4:
    // 0x347ee4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_347ee8:
    if (ctx->pc == 0x347EE8u) {
        ctx->pc = 0x347EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EE4u;
        // 0x347ee8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EECu;
        goto label_347eec;
    }
    ctx->pc = 0x347EE4u;
    {
        const bool branch_taken_0x347ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EE4u;
        // 0x347ee8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ee4) {
            ctx->pc = 0x347F08u;
            goto label_347f08;
        }
    }
    ctx->pc = 0x347EECu;
label_347eec:
    // 0x347eec: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x347eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_347ef0:
    // 0x347ef0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x347ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_347ef4:
    // 0x347ef4: 0x40f809  jalr        $v0
label_347ef8:
    if (ctx->pc == 0x347EF8u) {
        ctx->pc = 0x347EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EF4u;
        // 0x347ef8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347EFCu;
        goto label_347efc;
    }
    ctx->pc = 0x347EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347EFCu);
        ctx->pc = 0x347EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EF4u;
        // 0x347ef8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347EF4u, 0x347EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347EFCu;
label_347efc:
    // 0x347efc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_347f00:
    if (ctx->pc == 0x347F00u) {
        ctx->pc = 0x347F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EFCu;
        // 0x347f00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F04u;
        goto label_347f04;
    }
    ctx->pc = 0x347EFCu;
    {
        const bool branch_taken_0x347efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EFCu;
        // 0x347f00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347efc) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F04u;
label_347f04:
    // 0x347f04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f08:
    // 0x347f08: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x347f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_347f0c:
    // 0x347f0c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x347f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_347f10:
    // 0x347f10: 0x40f809  jalr        $v0
label_347f14:
    if (ctx->pc == 0x347F14u) {
        ctx->pc = 0x347F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F10u;
        // 0x347f14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F18u;
        goto label_347f18;
    }
    ctx->pc = 0x347F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F18u);
        ctx->pc = 0x347F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F10u;
        // 0x347f14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F10u, 0x347F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F18u;
label_347f18:
    // 0x347f18: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_347f1c:
    if (ctx->pc == 0x347F1Cu) {
        ctx->pc = 0x347F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F18u;
        // 0x347f1c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F20u;
        goto label_347f20;
    }
    ctx->pc = 0x347F18u;
    {
        const bool branch_taken_0x347f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347f18) {
            ctx->pc = 0x347F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347F18u;
            // 0x347f1c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347F40u;
            goto label_347f40;
        }
    }
    ctx->pc = 0x347F20u;
label_347f20:
    // 0x347f20: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f24:
    // 0x347f24: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x347f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_347f28:
    // 0x347f28: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x347f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_347f2c:
    // 0x347f2c: 0x40f809  jalr        $v0
label_347f30:
    if (ctx->pc == 0x347F30u) {
        ctx->pc = 0x347F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F2Cu;
        // 0x347f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F34u;
        goto label_347f34;
    }
    ctx->pc = 0x347F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F34u);
        ctx->pc = 0x347F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F2Cu;
        // 0x347f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F2Cu, 0x347F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F34u;
label_347f34:
    // 0x347f34: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_347f38:
    if (ctx->pc == 0x347F38u) {
        ctx->pc = 0x347F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F34u;
        // 0x347f38: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F3Cu;
        goto label_347f3c;
    }
    ctx->pc = 0x347F34u;
    {
        const bool branch_taken_0x347f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F34u;
        // 0x347f38: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f34) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F3Cu;
label_347f3c:
    // 0x347f3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347f40:
    // 0x347f40: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347f44:
    // 0x347f44: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_347f48:
    // 0x347f48: 0x40f809  jalr        $v0
label_347f4c:
    if (ctx->pc == 0x347F4Cu) {
        ctx->pc = 0x347F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F48u;
        // 0x347f4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F50u;
        goto label_347f50;
    }
    ctx->pc = 0x347F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F50u);
        ctx->pc = 0x347F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F48u;
        // 0x347f4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F48u, 0x347F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F50u;
label_347f50:
    // 0x347f50: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_347f54:
    if (ctx->pc == 0x347F54u) {
        ctx->pc = 0x347F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F50u;
        // 0x347f54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F58u;
        goto label_347f58;
    }
    ctx->pc = 0x347F50u;
    {
        const bool branch_taken_0x347f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F50u;
        // 0x347f54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f50) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F58u;
label_347f58:
    // 0x347f58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f5c:
    // 0x347f5c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x347f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_347f60:
    // 0x347f60: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x347f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_347f64:
    // 0x347f64: 0x40f809  jalr        $v0
label_347f68:
    if (ctx->pc == 0x347F68u) {
        ctx->pc = 0x347F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F64u;
        // 0x347f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F6Cu;
        goto label_347f6c;
    }
    ctx->pc = 0x347F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F6Cu);
        ctx->pc = 0x347F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F64u;
        // 0x347f68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F64u, 0x347F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F6Cu;
label_347f6c:
    // 0x347f6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_347f70:
    if (ctx->pc == 0x347F70u) {
        ctx->pc = 0x347F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F6Cu;
        // 0x347f70: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F74u;
        goto label_347f74;
    }
    ctx->pc = 0x347F6Cu;
    {
        const bool branch_taken_0x347f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F6Cu;
        // 0x347f70: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347f6c) {
            ctx->pc = 0x347F94u;
            goto label_347f94;
        }
    }
    ctx->pc = 0x347F74u;
label_347f74:
    // 0x347f74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347f78:
    // 0x347f78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x347f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347f7c:
    // 0x347f7c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347f80:
    // 0x347f80: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347f84:
    // 0x347f84: 0x40f809  jalr        $v0
label_347f88:
    if (ctx->pc == 0x347F88u) {
        ctx->pc = 0x347F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F84u;
        // 0x347f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347F8Cu;
        goto label_347f8c;
    }
    ctx->pc = 0x347F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347F8Cu);
        ctx->pc = 0x347F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347F84u;
        // 0x347f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F84u, 0x347F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347F8Cu;
label_347f8c:
    // 0x347f8c: 0x262a00a  movz        $s4, $s3, $v0
    ctx->pc = 0x347f8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 19));
label_347f90:
    // 0x347f90: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x347f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_347f94:
    // 0x347f94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x347f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347f98:
    // 0x347f98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x347f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347f9c:
    // 0x347f9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x347f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347fa0:
    // 0x347fa0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x347fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347fa4:
    // 0x347fa4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x347fa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347fa8:
    // 0x347fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347fac:
    // 0x347fac: 0x3e00008  jr          $ra
label_347fb0:
    if (ctx->pc == 0x347FB0u) {
        ctx->pc = 0x347FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FACu;
        // 0x347fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FB4u;
        goto label_fallthrough_0x347fac;
    }
    ctx->pc = 0x347FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FACu;
        // 0x347fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347fac:
    ctx->pc = 0x347FB4u;
}
