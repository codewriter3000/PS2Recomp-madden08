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

// Function: sub_0062F910
// Address: 0x62f910 - 0x62f978
void sub_0062F910_0x62f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F910_0x62f910");
#endif

    switch (ctx->pc) {
        case 0x62f92cu: goto label_62f92c;
        case 0x62f958u: goto label_62f958;
        default: break;
    }

    ctx->pc = 0x62f910u;

    // 0x62f910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x62f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62f914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62f918: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x62f918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f91c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62f91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62f920: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x62f920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f924: 0xc18baac  jal         func_62EAB0
    ctx->pc = 0x62F924u;
    SET_GPR_U32(ctx, 31, 0x62F92Cu);
    ctx->pc = 0x62F928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F924u;
    // 0x62f928: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EAB0u, 0x62F924u, 0x62F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F92Cu;
label_62f92c:
    // 0x62f92c: 0x3c080063  lui         $t0, 0x63
    ctx->pc = 0x62f92cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)99 << 16));
    // 0x62f930: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x62f930u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x62f934: 0x2508db50  addiu       $t0, $t0, -0x24B0
    ctx->pc = 0x62f934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957904));
    // 0x62f938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62f938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f93c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62f93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f940: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x62f940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x62f944: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x62f944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x62f948: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x62f948u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f94c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x62f94cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f950: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x62F950u;
    SET_GPR_U32(ctx, 31, 0x62F958u);
    ctx->pc = 0x62F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F950u;
    // 0x62f954: 0x356bfffe  ori         $t3, $t3, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x62F950u, 0x62F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F958u;
label_62f958:
    // 0x62f958: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x62f958u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x62f95c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62f95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62f960: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x62f960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x62f964: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62f964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62f968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62f96c: 0x3e00008  jr          $ra
    ctx->pc = 0x62F96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F96Cu;
        // 0x62f970: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F974u;
    // 0x62f974: 0x0  nop
    ctx->pc = 0x62f974u;
    // NOP
}
