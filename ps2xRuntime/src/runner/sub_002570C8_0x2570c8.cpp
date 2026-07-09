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

// Function: sub_002570C8
// Address: 0x2570c8 - 0x2571a0
void sub_002570C8_0x2570c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002570C8_0x2570c8");
#endif

    switch (ctx->pc) {
        case 0x257104u: goto label_257104;
        case 0x257124u: goto label_257124;
        case 0x257140u: goto label_257140;
        case 0x257150u: goto label_257150;
        case 0x25715cu: goto label_25715c;
        case 0x257174u: goto label_257174;
        default: break;
    }

    ctx->pc = 0x2570c8u;

    // 0x2570c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2570c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2570cc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2570ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2570d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2570d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2570d4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2570d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2570d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2570d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2570dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2570dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2570e0: 0x24a55038  addiu       $a1, $a1, 0x5038
    ctx->pc = 0x2570e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20536));
    // 0x2570e4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2570e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2570e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2570e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2570ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2570ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2570f0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2570f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2570f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2570f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2570f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2570f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2570fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2570FCu;
    SET_GPR_U32(ctx, 31, 0x257104u);
    ctx->pc = 0x257100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2570FCu;
    // 0x257100: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2570FCu, 0x257104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257104u;
label_257104:
    // 0x257104: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x257104u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257108: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25710c: 0x24a55060  addiu       $a1, $a1, 0x5060
    ctx->pc = 0x25710cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20576));
    // 0x257110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257114: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x257114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x257118: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x257118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25711c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25711Cu;
    SET_GPR_U32(ctx, 31, 0x257124u);
    ctx->pc = 0x257120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25711Cu;
    // 0x257120: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25711Cu, 0x257124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257124u;
label_257124:
    // 0x257124: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x257124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x257128: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x257128u;
    {
        const bool branch_taken_0x257128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257128u;
        // 0x25712c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257128) {
            ctx->pc = 0x257188u;
            goto label_257188;
        }
    }
    ctx->pc = 0x257130u;
    // 0x257130: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x257130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x257134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257138: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x257138u;
    SET_GPR_U32(ctx, 31, 0x257140u);
    ctx->pc = 0x25713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257138u;
    // 0x25713c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x257138u, 0x257140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257140u;
label_257140:
    // 0x257140: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x257140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x257144: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x257144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257148: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x257148u;
    SET_GPR_U32(ctx, 31, 0x257150u);
    ctx->pc = 0x25714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257148u;
    // 0x25714c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x257148u, 0x257150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257150u;
label_257150:
    // 0x257150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257154: 0xc10e57c  jal         func_4395F0
    ctx->pc = 0x257154u;
    SET_GPR_U32(ctx, 31, 0x25715Cu);
    ctx->pc = 0x257158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257154u;
    // 0x257158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395F0u, 0x257154u, 0x25715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25715Cu;
label_25715c:
    // 0x25715c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25715cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x257160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257164: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x257164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x257168: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x257168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25716c: 0xc087c58  jal         func_21F160
    ctx->pc = 0x25716Cu;
    SET_GPR_U32(ctx, 31, 0x257174u);
    ctx->pc = 0x257170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25716Cu;
    // 0x257170: 0x2407fffa  addiu       $a3, $zero, -0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F160u, 0x25716Cu, 0x257174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257174u;
label_257174:
    // 0x257174: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x257174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x257178: 0x12030002  beq         $s0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x257178u;
    {
        const bool branch_taken_0x257178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x25717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257178u;
        // 0x25717c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257178) {
            ctx->pc = 0x257184u;
            goto label_257184;
        }
    }
    ctx->pc = 0x257180u;
    // 0x257180: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x257180u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_257184:
    // 0x257184: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_257188:
    // 0x257188: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x257188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25718c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25718cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257194: 0x3e00008  jr          $ra
    ctx->pc = 0x257194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257194u;
        // 0x257198: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25719Cu;
    // 0x25719c: 0x0  nop
    ctx->pc = 0x25719cu;
    // NOP
}
