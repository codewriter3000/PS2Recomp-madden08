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

// Function: FUN_003d1910
// Address: 0x3d1910 - 0x3d1980
void FUN_003d1910_0x3d1910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1910_0x3d1910");
#endif

    switch (ctx->pc) {
        case 0x3d194cu: goto label_3d194c;
        case 0x3d1958u: goto label_3d1958;
        case 0x3d196cu: goto label_3d196c;
        default: break;
    }

    ctx->pc = 0x3d1910u;

    // 0x3d1910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1914: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d191c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d191cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1924: 0x24424018  addiu       $v0, $v0, 0x4018
    ctx->pc = 0x3d1924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16408));
    // 0x3d1928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d192c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d192cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1930: 0x24634048  addiu       $v1, $v1, 0x4048
    ctx->pc = 0x3d1930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16456));
    // 0x3d1934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1938: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d193c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d193cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1940: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1944: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1944u;
    SET_GPR_U32(ctx, 31, 0x3D194Cu);
    ctx->pc = 0x3D1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1944u;
    // 0x3d1948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1944u, 0x3D194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D194Cu;
label_3d194c:
    // 0x3d194c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1950: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1950u;
    SET_GPR_U32(ctx, 31, 0x3D1958u);
    ctx->pc = 0x3D1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1950u;
    // 0x3d1954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1950u, 0x3D1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1958u;
label_3d1958:
    // 0x3d1958: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1958u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d195c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D195Cu;
    {
        const bool branch_taken_0x3d195c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D195Cu;
        // 0x3d1960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d195c) {
            ctx->pc = 0x3D1970u;
            goto label_3d1970;
        }
    }
    ctx->pc = 0x3D1964u;
    // 0x3d1964: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1964u;
    SET_GPR_U32(ctx, 31, 0x3D196Cu);
    ctx->pc = 0x3D1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1964u;
    // 0x3d1968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1964u, 0x3D196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D196Cu;
label_3d196c:
    // 0x3d196c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d196cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1970:
    // 0x3d1970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1978: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1978u;
        // 0x3d197c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1980u;
}
