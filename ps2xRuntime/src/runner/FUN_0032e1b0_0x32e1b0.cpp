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

// Function: FUN_0032e1b0
// Address: 0x32e1b0 - 0x32e298
void FUN_0032e1b0_0x32e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e1b0_0x32e1b0");
#endif

    switch (ctx->pc) {
        case 0x32e1e8u: goto label_32e1e8;
        case 0x32e230u: goto label_32e230;
        case 0x32e238u: goto label_32e238;
        case 0x32e240u: goto label_32e240;
        case 0x32e254u: goto label_32e254;
        case 0x32e25cu: goto label_32e25c;
        case 0x32e264u: goto label_32e264;
        case 0x32e26cu: goto label_32e26c;
        case 0x32e27cu: goto label_32e27c;
        default: break;
    }

    ctx->pc = 0x32e1b0u;

    // 0x32e1b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32e1b4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x32e1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x32e1b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32e1bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32e1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32e1c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32e1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e1c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32e1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32e1c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x32e1c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e1cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32e1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32e1d0: 0x26220070  addiu       $v0, $s1, 0x70
    ctx->pc = 0x32e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x32e1d4: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x32e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
    // 0x32e1d8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x32e1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x32e1dc: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x32e1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x32e1e0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x32e1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x32e1e4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x32e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_32e1e8:
    // 0x32e1e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x32e1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x32e1ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x32e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x32e1f0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x32e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x32e1f4: 0x0  nop
    ctx->pc = 0x32e1f4u;
    // NOP
    // 0x32e1f8: 0x0  nop
    ctx->pc = 0x32e1f8u;
    // NOP
    // 0x32e1fc: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32E1FCu;
    {
        const bool branch_taken_0x32e1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x32E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E1FCu;
        // 0x32e200: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e1fc) {
            ctx->pc = 0x32E1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e1e8;
        }
    }
    ctx->pc = 0x32E204u;
    // 0x32e204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32e204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e208: 0x26300184  addiu       $s0, $s1, 0x184
    ctx->pc = 0x32e208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 388));
    // 0x32e20c: 0xa2220180  sb          $v0, 0x180($s1)
    ctx->pc = 0x32e20cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 384), (uint8_t)GPR_U32(ctx, 2));
    // 0x32e210: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x32e210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x32e214: 0xa6200184  sh          $zero, 0x184($s1)
    ctx->pc = 0x32e214u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 388), (uint16_t)GPR_U32(ctx, 0));
    // 0x32e218: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x32e218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x32e21c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x32e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x32e220: 0xae200190  sw          $zero, 0x190($s1)
    ctx->pc = 0x32e220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 400), GPR_U32(ctx, 0));
    // 0x32e224: 0xae200194  sw          $zero, 0x194($s1)
    ctx->pc = 0x32e224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 404), GPR_U32(ctx, 0));
    // 0x32e228: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x32E228u;
    SET_GPR_U32(ctx, 31, 0x32E230u);
    ctx->pc = 0x32E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E228u;
    // 0x32e22c: 0xae20019c  sw          $zero, 0x19C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 412), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x32E228u, 0x32E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E230u;
label_32e230:
    // 0x32e230: 0xc0cb8da  jal         func_32E368
    ctx->pc = 0x32E230u;
    SET_GPR_U32(ctx, 31, 0x32E238u);
    ctx->pc = 0x32E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E230u;
    // 0x32e234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E368u, 0x32E230u, 0x32E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E238u;
label_32e238:
    // 0x32e238: 0xc0cb926  jal         func_32E498
    ctx->pc = 0x32E238u;
    SET_GPR_U32(ctx, 31, 0x32E240u);
    ctx->pc = 0x32E23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E238u;
    // 0x32e23c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E498u, 0x32E238u, 0x32E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E240u;
label_32e240:
    // 0x32e240: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32e240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32e244: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x32e244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e248: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x32e248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x32e24c: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x32E24Cu;
    SET_GPR_U32(ctx, 31, 0x32E254u);
    ctx->pc = 0x32E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E24Cu;
    // 0x32e250: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x32E24Cu, 0x32E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E254u;
label_32e254:
    // 0x32e254: 0xc0cb46c  jal         func_32D1B0
    ctx->pc = 0x32E254u;
    SET_GPR_U32(ctx, 31, 0x32E25Cu);
    ctx->pc = 0x32E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E254u;
    // 0x32e258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D1B0u, 0x32E254u, 0x32E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E25Cu;
label_32e25c:
    // 0x32e25c: 0xc0cb968  jal         func_32E5A0
    ctx->pc = 0x32E25Cu;
    SET_GPR_U32(ctx, 31, 0x32E264u);
    ctx->pc = 0x32E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E25Cu;
    // 0x32e260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E5A0u, 0x32E25Cu, 0x32E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E264u;
label_32e264:
    // 0x32e264: 0xc0cba24  jal         func_32E890
    ctx->pc = 0x32E264u;
    SET_GPR_U32(ctx, 31, 0x32E26Cu);
    ctx->pc = 0x32E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E264u;
    // 0x32e268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E890u, 0x32E264u, 0x32E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E26Cu;
label_32e26c:
    // 0x32e26c: 0x8e450058  lw          $a1, 0x58($s2)
    ctx->pc = 0x32e26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x32e270: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32e270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x32e274: 0xc0cbccc  jal         func_32F330
    ctx->pc = 0x32E274u;
    SET_GPR_U32(ctx, 31, 0x32E27Cu);
    ctx->pc = 0x32E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E274u;
    // 0x32e278: 0x24844850  addiu       $a0, $a0, 0x4850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F330u, 0x32E274u, 0x32E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E27Cu;
label_32e27c:
    // 0x32e27c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32e27cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e280: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32e280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e284: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32e284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e288: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32e288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e290: 0x3e00008  jr          $ra
    ctx->pc = 0x32E290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E290u;
        // 0x32e294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E298u;
}
