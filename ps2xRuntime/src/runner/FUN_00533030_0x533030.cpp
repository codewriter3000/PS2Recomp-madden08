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

// Function: FUN_00533030
// Address: 0x533030 - 0x5331b8
void FUN_00533030_0x533030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00533030_0x533030");
#endif

    switch (ctx->pc) {
        case 0x53305cu: goto label_53305c;
        case 0x533090u: goto label_533090;
        case 0x5330a0u: goto label_5330a0;
        case 0x5330d0u: goto label_5330d0;
        case 0x5330f0u: goto label_5330f0;
        case 0x53310cu: goto label_53310c;
        case 0x533148u: goto label_533148;
        case 0x533164u: goto label_533164;
        default: break;
    }

    ctx->pc = 0x533030u;

    // 0x533030: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x533030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x533034: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x533034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x533038: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x533038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x53303c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x533040: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x533040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x533044: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x533044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x533048: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x533048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x53304c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x53304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x533050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x533050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x533054: 0xc157eec  jal         func_55FBB0
    ctx->pc = 0x533054u;
    SET_GPR_U32(ctx, 31, 0x53305Cu);
    ctx->pc = 0x533058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533054u;
    // 0x533058: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FBB0u, 0x533054u, 0x53305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53305Cu;
label_53305c:
    // 0x53305c: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x53305Cu;
    {
        const bool branch_taken_0x53305c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53305Cu;
        // 0x533060: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53305c) {
            ctx->pc = 0x533194u;
            goto label_533194;
        }
    }
    ctx->pc = 0x533064u;
    // 0x533064: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x533064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x533068: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x533068u;
    {
        const bool branch_taken_0x533068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533068u;
        // 0x53306c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533068) {
            ctx->pc = 0x533190u;
            goto label_533190;
        }
    }
    ctx->pc = 0x533070u;
    // 0x533070: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x533070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533074: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x533074u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x533078: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x533078u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x53307c: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x53307cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533080: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x533080u;
    {
        const bool branch_taken_0x533080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533080u;
        // 0x533084: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533080) {
            ctx->pc = 0x5330B8u;
            goto label_5330b8;
        }
    }
    ctx->pc = 0x533088u;
    // 0x533088: 0x263200d0  addiu       $s2, $s1, 0xD0
    ctx->pc = 0x533088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x53308c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x53308cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_533090:
    // 0x533090: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x533090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533094: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x533094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x533098: 0xc14cb5a  jal         func_532D68
    ctx->pc = 0x533098u;
    SET_GPR_U32(ctx, 31, 0x5330A0u);
    ctx->pc = 0x53309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533098u;
    // 0x53309c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532D68u, 0x533098u, 0x5330A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5330A0u;
label_5330a0:
    // 0x5330a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5330a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5330a4: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x5330a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x5330a8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5330a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5330ac: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5330acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5330b0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5330B0u;
    {
        const bool branch_taken_0x5330b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5330B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5330B0u;
        // 0x5330b4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5330b0) {
            ctx->pc = 0x533090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533090;
        }
    }
    ctx->pc = 0x5330B8u;
label_5330b8:
    // 0x5330b8: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x5330b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x5330bc: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5330BCu;
    {
        const bool branch_taken_0x5330bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5330C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5330BCu;
        // 0x5330c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5330bc) {
            ctx->pc = 0x533190u;
            goto label_533190;
        }
    }
    ctx->pc = 0x5330C4u;
    // 0x5330c4: 0x263600d0  addiu       $s6, $s1, 0xD0
    ctx->pc = 0x5330c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x5330c8: 0x9622013c  lhu         $v0, 0x13C($s1)
    ctx->pc = 0x5330c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x5330cc: 0x0  nop
    ctx->pc = 0x5330ccu;
    // NOP
label_5330d0:
    // 0x5330d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5330d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5330d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5330D4u;
    {
        const bool branch_taken_0x5330d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5330D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5330D4u;
        // 0x5330d8: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5330d4) {
            ctx->pc = 0x533124u;
            goto label_533124;
        }
    }
    ctx->pc = 0x5330DCu;
    // 0x5330dc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5330dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5330e0: 0x26340064  addiu       $s4, $s1, 0x64
    ctx->pc = 0x5330e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x5330e4: 0x2c29821  addu        $s3, $s6, $v0
    ctx->pc = 0x5330e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5330e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5330e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5330ec: 0x0  nop
    ctx->pc = 0x5330ecu;
    // NOP
label_5330f0:
    // 0x5330f0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x5330f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5330f4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5330f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5330f8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x5330f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5330fc: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5330FCu;
    {
        const bool branch_taken_0x5330fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x533100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5330FCu;
        // 0x533100: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5330fc) {
            ctx->pc = 0x533110u;
            goto label_533110;
        }
    }
    ctx->pc = 0x533104u;
    // 0x533104: 0xc14cb80  jal         func_532E00
    ctx->pc = 0x533104u;
    SET_GPR_U32(ctx, 31, 0x53310Cu);
    ctx->pc = 0x533108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533104u;
    // 0x533108: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532E00u, 0x533104u, 0x53310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53310Cu;
label_53310c:
    // 0x53310c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x53310cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_533110:
    // 0x533110: 0x9622013c  lhu         $v0, 0x13C($s1)
    ctx->pc = 0x533110u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x533114: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x533114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x533118: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x533118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53311c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x53311Cu;
    {
        const bool branch_taken_0x53311c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53311Cu;
        // 0x533120: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53311c) {
            ctx->pc = 0x5330F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5330f0;
        }
    }
    ctx->pc = 0x533124u;
label_533124:
    // 0x533124: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x533124u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x533128: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x533128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53312c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x53312Cu;
    {
        const bool branch_taken_0x53312c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53312Cu;
        // 0x533130: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53312c) {
            ctx->pc = 0x533180u;
            goto label_533180;
        }
    }
    ctx->pc = 0x533134u;
    // 0x533134: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x533134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x533138: 0x263200d0  addiu       $s2, $s1, 0xD0
    ctx->pc = 0x533138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x53313c: 0x2429821  addu        $s3, $s2, $v0
    ctx->pc = 0x53313cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x533140: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x533140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x533144: 0x0  nop
    ctx->pc = 0x533144u;
    // NOP
label_533148:
    // 0x533148: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x533148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53314c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x53314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x533150: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x533150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533154: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x533154u;
    {
        const bool branch_taken_0x533154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x533158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533154u;
        // 0x533158: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533154) {
            ctx->pc = 0x533168u;
            goto label_533168;
        }
    }
    ctx->pc = 0x53315Cu;
    // 0x53315c: 0xc14cb80  jal         func_532E00
    ctx->pc = 0x53315Cu;
    SET_GPR_U32(ctx, 31, 0x533164u);
    ctx->pc = 0x533160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53315Cu;
    // 0x533160: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532E00u, 0x53315Cu, 0x533164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533164u;
label_533164:
    // 0x533164: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x533164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_533168:
    // 0x533168: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x533168u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x53316c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x53316cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x533170: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x533170u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533174: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x533174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x533178: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x533178u;
    {
        const bool branch_taken_0x533178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533178u;
        // 0x53317c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533178) {
            ctx->pc = 0x533148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_533148;
        }
    }
    ctx->pc = 0x533180u;
label_533180:
    // 0x533180: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x533180u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x533184: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x533184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x533188: 0x5440ffd1  bnel        $v0, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x533188u;
    {
        const bool branch_taken_0x533188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x533188) {
            ctx->pc = 0x53318Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533188u;
            // 0x53318c: 0x9622013c  lhu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5330D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5330d0;
        }
    }
    ctx->pc = 0x533190u;
label_533190:
    // 0x533190: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x533190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_533194:
    // 0x533194: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x533194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x533198: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x533198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53319c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x53319cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5331a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5331a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5331a4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5331a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5331a8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5331a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5331ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5331acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5331b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5331B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5331B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5331B0u;
        // 0x5331b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5331B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5331B8u;
}
