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

// Function: FUN_00194f40
// Address: 0x194f40 - 0x195188
void FUN_00194f40_0x194f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194f40_0x194f40");
#endif

    switch (ctx->pc) {
        case 0x194f8cu: goto label_194f8c;
        case 0x194fa4u: goto label_194fa4;
        case 0x194fbcu: goto label_194fbc;
        case 0x194ff8u: goto label_194ff8;
        case 0x195028u: goto label_195028;
        case 0x195040u: goto label_195040;
        case 0x195058u: goto label_195058;
        case 0x195090u: goto label_195090;
        case 0x1950bcu: goto label_1950bc;
        case 0x1950d8u: goto label_1950d8;
        case 0x1950f0u: goto label_1950f0;
        case 0x195100u: goto label_195100;
        case 0x19511cu: goto label_19511c;
        case 0x195158u: goto label_195158;
        default: break;
    }

    ctx->pc = 0x194f40u;

    // 0x194f40: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x194f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x194f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f48: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x194f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x194f4c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x194f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x194f50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x194f50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f54: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x194f54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x194f58: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x194f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x194f5c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x194f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x194f60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x194f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f64: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x194f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x194f68: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x194f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x194f6c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x194f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x194f70: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x194f70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x194f74: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x194f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x194f78: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x194f78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x194f7c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x194f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x194f80: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x194f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x194f84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194F84u;
    SET_GPR_U32(ctx, 31, 0x194F8Cu);
    ctx->pc = 0x194F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F84u;
    // 0x194f88: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194F84u, 0x194F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F8Cu;
label_194f8c:
    // 0x194f8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x194f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x194f90: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x194f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x194f94: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x194f94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194F9Cu;
    SET_GPR_U32(ctx, 31, 0x194FA4u);
    ctx->pc = 0x194FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F9Cu;
    // 0x194fa0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194F9Cu, 0x194FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FA4u;
label_194fa4:
    // 0x194fa4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x194fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x194fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x194facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x194fb0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x194fb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x194FB4u;
    SET_GPR_U32(ctx, 31, 0x194FBCu);
    ctx->pc = 0x194FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FB4u;
    // 0x194fb8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x194FB4u, 0x194FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FBCu;
label_194fbc:
    // 0x194fbc: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x194fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x194fc0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x194fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x194fc4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x194fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x194fc8: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x194fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x194fcc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194fd0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x194fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x194fd4: 0x24a55f28  addiu       $a1, $a1, 0x5F28
    ctx->pc = 0x194fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24360));
    // 0x194fd8: 0xafb0003c  sw          $s0, 0x3C($sp)
    ctx->pc = 0x194fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 16));
    // 0x194fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194fe0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x194fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x194fe4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x194fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x194fe8: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x194fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x194fec: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x194fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x194ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194FF0u;
    SET_GPR_U32(ctx, 31, 0x194FF8u);
    ctx->pc = 0x194FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FF0u;
    // 0x194ff4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194FF0u, 0x194FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FF8u;
label_194ff8:
    // 0x194ff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ffc: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x194FFCu;
    {
        const bool branch_taken_0x194ffc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FFCu;
        // 0x195000: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ffc) {
            ctx->pc = 0x195030u;
            goto label_195030;
        }
    }
    ctx->pc = 0x195004u;
    // 0x195004: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195008: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x195008u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19500c: 0x24a55f70  addiu       $a1, $a1, 0x5F70
    ctx->pc = 0x19500cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24432));
    // 0x195010: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x195010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195014: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x195014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195018: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x195018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x19501c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x19501cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x195020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195020u;
    SET_GPR_U32(ctx, 31, 0x195028u);
    ctx->pc = 0x195024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195020u;
    // 0x195024: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195020u, 0x195028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195028u;
label_195028:
    // 0x195028: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19502c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x19502cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_195030:
    // 0x195030: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x195030u;
    {
        const bool branch_taken_0x195030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195030u;
        // 0x195034: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195030) {
            ctx->pc = 0x19507Cu;
            goto label_19507c;
        }
    }
    ctx->pc = 0x195038u;
    // 0x195038: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x195038u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19503c: 0x0  nop
    ctx->pc = 0x19503cu;
    // NOP
label_195040:
    // 0x195040: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x195040u;
    {
        const bool branch_taken_0x195040 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195040u;
        // 0x195044: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195040) {
            ctx->pc = 0x195060u;
            goto label_195060;
        }
    }
    ctx->pc = 0x195048u;
    // 0x195048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19504c: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x19504cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x195050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195050u;
    SET_GPR_U32(ctx, 31, 0x195058u);
    ctx->pc = 0x195054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195050u;
    // 0x195054: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195050u, 0x195058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195058u;
label_195058:
    // 0x195058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19505c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x19505cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_195060:
    // 0x195060: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x195060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x195064: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x195064u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195068: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19506c: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x19506cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x195070: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x195070u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x195074: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x195074u;
    {
        const bool branch_taken_0x195074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x195078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195074u;
        // 0x195078: 0x82980b  movn        $s3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195074) {
            ctx->pc = 0x195040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195040;
        }
    }
    ctx->pc = 0x19507Cu;
label_19507c:
    // 0x19507c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19507cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195080: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195080u;
    {
        const bool branch_taken_0x195080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195080) {
            ctx->pc = 0x195090u;
            goto label_195090;
        }
    }
    ctx->pc = 0x195088u;
    // 0x195088: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195088u;
    SET_GPR_U32(ctx, 31, 0x195090u);
    ctx->pc = 0x19508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195088u;
    // 0x19508c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195088u, 0x195090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195090u;
label_195090:
    // 0x195090: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x195090u;
    {
        const bool branch_taken_0x195090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195090u;
        // 0x195094: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195090) {
            ctx->pc = 0x1950CCu;
            goto label_1950cc;
        }
    }
    ctx->pc = 0x195098u;
    // 0x195098: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19509c: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x19509cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1950a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1950a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950a4: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x1950a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x1950a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1950a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950ac: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1950acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1950b0: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1950b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1950b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1950B4u;
    SET_GPR_U32(ctx, 31, 0x1950BCu);
    ctx->pc = 0x1950B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1950B4u;
    // 0x1950b8: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1950B4u, 0x1950BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1950BCu;
label_1950bc:
    // 0x1950bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1950bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950c0: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x1950c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x1950c4: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x1950c4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x1950c8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1950c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_1950cc:
    // 0x1950cc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1950CCu;
    {
        const bool branch_taken_0x1950cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1950D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950CCu;
        // 0x1950d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950cc) {
            ctx->pc = 0x195144u;
            goto label_195144;
        }
    }
    ctx->pc = 0x1950D4u;
    // 0x1950d4: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1950d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_1950d8:
    // 0x1950d8: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1950D8u;
    {
        const bool branch_taken_0x1950d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1950DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950D8u;
        // 0x1950dc: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950d8) {
            ctx->pc = 0x1950F8u;
            goto label_1950f8;
        }
    }
    ctx->pc = 0x1950E0u;
    // 0x1950e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1950e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950e4: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x1950e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
    // 0x1950e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1950E8u;
    SET_GPR_U32(ctx, 31, 0x1950F0u);
    ctx->pc = 0x1950ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1950E8u;
    // 0x1950ec: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1950E8u, 0x1950F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1950F0u;
label_1950f0:
    // 0x1950f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1950f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1950f4: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x1950f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1950f8:
    // 0x1950f8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1950F8u;
    {
        const bool branch_taken_0x1950f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1950FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1950F8u;
        // 0x1950fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1950f8) {
            ctx->pc = 0x195130u;
            goto label_195130;
        }
    }
    ctx->pc = 0x195100u;
label_195100:
    // 0x195100: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x195100u;
    {
        const bool branch_taken_0x195100 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x195100) {
            ctx->pc = 0x195104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195100u;
            // 0x195104: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195124u;
            goto label_195124;
        }
    }
    ctx->pc = 0x195108u;
    // 0x195108: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x195108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x19510c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195110: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x195110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195114: 0xc065308  jal         func_194C20
    ctx->pc = 0x195114u;
    SET_GPR_U32(ctx, 31, 0x19511Cu);
    ctx->pc = 0x195118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195114u;
    // 0x195118: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194C20u, 0x195114u, 0x19511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19511Cu;
label_19511c:
    // 0x19511c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19511cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195120: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x195120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_195124:
    // 0x195124: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x195124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x195128: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x195128u;
    {
        const bool branch_taken_0x195128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195128) {
            ctx->pc = 0x195100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195100;
        }
    }
    ctx->pc = 0x195130u;
label_195130:
    // 0x195130: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x195130u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195134: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x195134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195138: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x195138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19513c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19513Cu;
    {
        const bool branch_taken_0x19513c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19513c) {
            ctx->pc = 0x1950D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1950d8;
        }
    }
    ctx->pc = 0x195144u;
label_195144:
    // 0x195144: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x195144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195148: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x195148u;
    {
        const bool branch_taken_0x195148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195148u;
        // 0x19514c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195148) {
            ctx->pc = 0x19515Cu;
            goto label_19515c;
        }
    }
    ctx->pc = 0x195150u;
    // 0x195150: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195150u;
    SET_GPR_U32(ctx, 31, 0x195158u);
    ctx->pc = 0x195154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195150u;
    // 0x195154: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195150u, 0x195158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195158u;
label_195158:
    // 0x195158: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x195158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19515c:
    // 0x19515c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19515cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x195160: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x195160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x195164: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x195164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x195168: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x195168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19516c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x19516cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x195170: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x195170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195174: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x195174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195178: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x195178u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19517c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19517cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195180: 0x3e00008  jr          $ra
    ctx->pc = 0x195180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195180u;
        // 0x195184: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195188u;
}
