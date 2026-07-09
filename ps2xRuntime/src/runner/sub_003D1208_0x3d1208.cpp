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

// Function: sub_003D1208
// Address: 0x3d1208 - 0x3d1298
void sub_003D1208_0x3d1208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D1208_0x3d1208");
#endif

    switch (ctx->pc) {
        case 0x3d123cu: goto label_3d123c;
        case 0x3d1258u: goto label_3d1258;
        case 0x3d1288u: goto label_3d1288;
        default: break;
    }

    ctx->pc = 0x3d1208u;

    // 0x3d1208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d120c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d120cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1214: 0x24423838  addiu       $v0, $v0, 0x3838
    ctx->pc = 0x3d1214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14392));
    // 0x3d1218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d121c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d121cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1224: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d1224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d1228: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d1228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d122c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D122Cu;
    {
        const bool branch_taken_0x3d122c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D122Cu;
        // 0x3d1230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d122c) {
            ctx->pc = 0x3D123Cu;
            goto label_3d123c;
        }
    }
    ctx->pc = 0x3D1234u;
    // 0x3d1234: 0xc0f44a6  jal         func_3D1298
    ctx->pc = 0x3D1234u;
    SET_GPR_U32(ctx, 31, 0x3D123Cu);
    ctx->pc = 0x3D1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1298u, 0x3D1234u, 0x3D123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D123Cu;
label_3d123c:
    // 0x3d123c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d123cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1240: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d1240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d1244: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d1244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d1248: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1248u;
    {
        const bool branch_taken_0x3d1248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1248u;
        // 0x3d124c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1248) {
            ctx->pc = 0x3D1258u;
            goto label_3d1258;
        }
    }
    ctx->pc = 0x3D1250u;
    // 0x3d1250: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D1250u;
    SET_GPR_U32(ctx, 31, 0x3D1258u);
    ctx->pc = 0x3D1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1250u;
    // 0x3d1254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1250u, 0x3D1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1258u;
label_3d1258:
    // 0x3d1258: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d125c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d125cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1264: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1264u;
        // 0x3d1268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D126Cu;
    // 0x3d126c: 0x0  nop
    ctx->pc = 0x3d126cu;
    // NOP
    // 0x3d1270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d1274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1278: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d1278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d127c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d127cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1280: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D1280u;
    SET_GPR_U32(ctx, 31, 0x3D1288u);
    ctx->pc = 0x3D1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1280u;
    // 0x3d1284: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D1280u, 0x3D1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1288u;
label_3d1288:
    // 0x3d1288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d128c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D128Cu;
        // 0x3d1290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1294u;
    // 0x3d1294: 0x0  nop
    ctx->pc = 0x3d1294u;
    // NOP
}
