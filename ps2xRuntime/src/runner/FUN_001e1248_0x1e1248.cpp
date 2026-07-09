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

// Function: FUN_001e1248
// Address: 0x1e1248 - 0x1e12a8
void FUN_001e1248_0x1e1248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1248_0x1e1248");
#endif

    switch (ctx->pc) {
        case 0x1e1260u: goto label_1e1260;
        case 0x1e1278u: goto label_1e1278;
        default: break;
    }

    ctx->pc = 0x1e1248u;

    // 0x1e1248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e1248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e124c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e124cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e1250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e1250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e1254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e1258: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E1258u;
    SET_GPR_U32(ctx, 31, 0x1E1260u);
    ctx->pc = 0x1E125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1258u;
    // 0x1e125c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E1258u, 0x1E1260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1260u;
label_1e1260:
    // 0x1e1260: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e1260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e1264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e1264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1268: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x1e1268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x1e126c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1270u;
    SET_GPR_U32(ctx, 31, 0x1E1278u);
    ctx->pc = 0x1E1274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1270u;
    // 0x1e1274: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1270u, 0x1E1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1278u;
label_1e1278:
    // 0x1e1278: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e1278u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e127c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E127Cu;
    {
        const bool branch_taken_0x1e127c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e127c) {
            ctx->pc = 0x1E1280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E127Cu;
            // 0x1e1280: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1290u;
            goto label_1e1290;
        }
    }
    ctx->pc = 0x1E1284u;
    // 0x1e1284: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e1284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1288: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1e1288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e128c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1e128cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_1e1290:
    // 0x1e1290: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e1290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1294: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e1294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1298: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e1298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e129c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e129cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e12a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E12A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12A0u;
        // 0x1e12a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E12A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E12A8u;
}
