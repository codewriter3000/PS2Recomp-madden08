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

// Function: sub_0049E890
// Address: 0x49e890 - 0x49e928
void sub_0049E890_0x49e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E890_0x49e890");
#endif

    switch (ctx->pc) {
        case 0x49e8b8u: goto label_49e8b8;
        case 0x49e8f0u: goto label_49e8f0;
        case 0x49e8fcu: goto label_49e8fc;
        default: break;
    }

    ctx->pc = 0x49e890u;

    // 0x49e890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x49e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49e894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49e894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e898: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49e89c: 0x2406014c  addiu       $a2, $zero, 0x14C
    ctx->pc = 0x49e89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x49e8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e8a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x49e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x49e8a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x49e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49e8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49e8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49e8b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49E8B0u;
    SET_GPR_U32(ctx, 31, 0x49E8B8u);
    ctx->pc = 0x49E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E8B0u;
    // 0x49e8b4: 0x26110030  addiu       $s1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49E8B0u, 0x49E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E8B8u;
label_49e8b8:
    // 0x49e8b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49e8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e8bc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x49e8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x49e8c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49e8c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49e8c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x49e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x49e8c8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x49e8c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49e8cc: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x49e8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x49e8d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49e8d4: 0xe600013c  swc1        $f0, 0x13C($s0)
    ctx->pc = 0x49e8d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 316), bits); }
    // 0x49e8d8: 0xae020138  sw          $v0, 0x138($s0)
    ctx->pc = 0x49e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 2));
    // 0x49e8dc: 0xa6040142  sh          $a0, 0x142($s0)
    ctx->pc = 0x49e8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 322), (uint16_t)GPR_U32(ctx, 4));
    // 0x49e8e0: 0xa2030147  sb          $v1, 0x147($s0)
    ctx->pc = 0x49e8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 327), (uint8_t)GPR_U32(ctx, 3));
    // 0x49e8e4: 0xa6040140  sh          $a0, 0x140($s0)
    ctx->pc = 0x49e8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 320), (uint16_t)GPR_U32(ctx, 4));
    // 0x49e8e8: 0xa2000145  sb          $zero, 0x145($s0)
    ctx->pc = 0x49e8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 325), (uint8_t)GPR_U32(ctx, 0));
    // 0x49e8ec: 0xa2000148  sb          $zero, 0x148($s0)
    ctx->pc = 0x49e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
label_49e8f0:
    // 0x49e8f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49e8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e8f4: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x49E8F4u;
    SET_GPR_U32(ctx, 31, 0x49E8FCu);
    ctx->pc = 0x49E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E8F4u;
    // 0x49e8f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x49E8F4u, 0x49E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E8FCu;
label_49e8fc:
    // 0x49e8fc: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x49e8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x49e900: 0x0  nop
    ctx->pc = 0x49e900u;
    // NOP
    // 0x49e904: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49E904u;
    {
        const bool branch_taken_0x49e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E904u;
        // 0x49e908: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e904) {
            ctx->pc = 0x49E8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49e8f0;
        }
    }
    ctx->pc = 0x49E90Cu;
    // 0x49e90c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x49e90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x49e910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e914: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49e914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49e918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49e918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E91Cu;
        // 0x49e920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E924u;
    // 0x49e924: 0x0  nop
    ctx->pc = 0x49e924u;
    // NOP
}
