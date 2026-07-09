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

// Function: FUN_004211f8
// Address: 0x4211f8 - 0x4212a4
void FUN_004211f8_0x4211f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004211f8_0x4211f8");
#endif

    switch (ctx->pc) {
        case 0x421218u: goto label_421218;
        case 0x421228u: goto label_421228;
        case 0x421234u: goto label_421234;
        case 0x42123cu: goto label_42123c;
        case 0x421254u: goto label_421254;
        case 0x42125cu: goto label_42125c;
        case 0x421268u: goto label_421268;
        case 0x421270u: goto label_421270;
        case 0x421280u: goto label_421280;
        case 0x421290u: goto label_421290;
        default: break;
    }

    ctx->pc = 0x4211f8u;

    // 0x4211f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4211f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4211fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4211fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x421200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x421200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x421204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x421204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42120c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x42120cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x421210: 0x8e223938  lw          $v0, 0x3938($s1)
    ctx->pc = 0x421210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943938u));
    // 0x421214: 0x0  nop
    ctx->pc = 0x421214u;
    // NOP
label_421218:
    // 0x421218: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x421218u;
    {
        const bool branch_taken_0x421218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x421218) {
            ctx->pc = 0x42121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421218u;
            // 0x42121c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421240u;
            goto label_421240;
        }
    }
    ctx->pc = 0x421220u;
    // 0x421220: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421220u;
    SET_GPR_U32(ctx, 31, 0x421228u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421220u, 0x421228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421228u;
label_421228:
    // 0x421228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x421228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42122c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42122Cu;
    SET_GPR_U32(ctx, 31, 0x421234u);
    ctx->pc = 0x421230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42122Cu;
    // 0x421230: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42122Cu, 0x421234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421234u;
label_421234:
    // 0x421234: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x421234u;
    SET_GPR_U32(ctx, 31, 0x42123Cu);
    ctx->pc = 0x421238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421234u;
    // 0x421238: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x421234u, 0x42123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42123Cu;
label_42123c:
    // 0x42123c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42123cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_421240:
    // 0x421240: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x421240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x421244: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x421244u;
    {
        const bool branch_taken_0x421244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421244u;
        // 0x421248: 0x8e223938  lw          $v0, 0x3938($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 14648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421244) {
            ctx->pc = 0x421218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421218;
        }
    }
    ctx->pc = 0x42124Cu;
    // 0x42124c: 0xc107efa  jal         func_41FBE8
    ctx->pc = 0x42124Cu;
    SET_GPR_U32(ctx, 31, 0x421254u);
    ctx->pc = 0x41FBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FBE8u, 0x42124Cu, 0x421254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421254u;
label_421254:
    // 0x421254: 0xc10d652  jal         func_435948
    ctx->pc = 0x421254u;
    SET_GPR_U32(ctx, 31, 0x42125Cu);
    ctx->pc = 0x421258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421254u;
    // 0x421258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435948u, 0x421254u, 0x42125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42125Cu;
label_42125c:
    // 0x42125c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42125cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421260: 0xc16320a  jal         func_58C828
    ctx->pc = 0x421260u;
    SET_GPR_U32(ctx, 31, 0x421268u);
    ctx->pc = 0x421264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421260u;
    // 0x421264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x421260u, 0x421268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421268u;
label_421268:
    // 0x421268: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x421268u;
    SET_GPR_U32(ctx, 31, 0x421270u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x421268u, 0x421270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421270u;
label_421270:
    // 0x421270: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x421270u;
    {
        const bool branch_taken_0x421270 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x421270) {
            ctx->pc = 0x421288u;
            goto label_421288;
        }
    }
    ctx->pc = 0x421278u;
    // 0x421278: 0xc105dd2  jal         func_417748
    ctx->pc = 0x421278u;
    SET_GPR_U32(ctx, 31, 0x421280u);
    ctx->pc = 0x42127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421278u;
    // 0x42127c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x421278u, 0x421280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421280u;
label_421280:
    // 0x421280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x421280u;
    {
        const bool branch_taken_0x421280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421280u;
        // 0x421284: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421280) {
            ctx->pc = 0x421294u;
            goto label_421294;
        }
    }
    ctx->pc = 0x421288u;
label_421288:
    // 0x421288: 0xc105dd2  jal         func_417748
    ctx->pc = 0x421288u;
    SET_GPR_U32(ctx, 31, 0x421290u);
    ctx->pc = 0x42128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421288u;
    // 0x42128c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x421288u, 0x421290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421290u;
label_421290:
    // 0x421290: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x421290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_421294:
    // 0x421294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x421294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x421298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42129c: 0x3e00008  jr          $ra
    ctx->pc = 0x42129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4212A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42129Cu;
        // 0x4212a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42129Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4212A4u;
}
