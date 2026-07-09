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

// Function: FUN_0042a1d8
// Address: 0x42a1d8 - 0x42a28c
void FUN_0042a1d8_0x42a1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a1d8_0x42a1d8");
#endif

    switch (ctx->pc) {
        case 0x42a1ecu: goto label_42a1ec;
        case 0x42a1f4u: goto label_42a1f4;
        case 0x42a1fcu: goto label_42a1fc;
        case 0x42a228u: goto label_42a228;
        case 0x42a254u: goto label_42a254;
        case 0x42a264u: goto label_42a264;
        case 0x42a26cu: goto label_42a26c;
        case 0x42a274u: goto label_42a274;
        case 0x42a27cu: goto label_42a27c;
        default: break;
    }

    ctx->pc = 0x42a1d8u;

    // 0x42a1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42a1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42a1dc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42a1dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42a1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a1e4: 0xc10a810  jal         func_42A040
    ctx->pc = 0x42A1E4u;
    SET_GPR_U32(ctx, 31, 0x42A1ECu);
    ctx->pc = 0x42A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1E4u;
    // 0x42a1e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42A040u, 0x42A1E4u, 0x42A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1ECu;
label_42a1ec:
    // 0x42a1ec: 0xc10a5d8  jal         func_429760
    ctx->pc = 0x42A1ECu;
    SET_GPR_U32(ctx, 31, 0x42A1F4u);
    ctx->pc = 0x42A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1ECu;
    // 0x42a1f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x429760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429760u, 0x42A1ECu, 0x42A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1F4u;
label_42a1f4:
    // 0x42a1f4: 0xc10a640  jal         func_429900
    ctx->pc = 0x42A1F4u;
    SET_GPR_U32(ctx, 31, 0x42A1FCu);
    ctx->pc = 0x42A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1F4u;
    // 0x42a1f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x429900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429900u, 0x42A1F4u, 0x42A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1FCu;
label_42a1fc:
    // 0x42a1fc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x42A1FCu;
    {
        const bool branch_taken_0x42a1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1FCu;
        // 0x42a200: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a1fc) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A204u;
    // 0x42a204: 0x24453af8  addiu       $a1, $v0, 0x3AF8
    ctx->pc = 0x42a204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a208: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x42a208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x42a20c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x42a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x42a210: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x42a210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x42a214: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42A214u;
    {
        const bool branch_taken_0x42a214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A214u;
        // 0x42a218: 0xaca30020  sw          $v1, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a214) {
            ctx->pc = 0x42A230u;
            goto label_42a230;
        }
    }
    ctx->pc = 0x42A21Cu;
    // 0x42a21c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42a21cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a220: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42A220u;
    SET_GPR_U32(ctx, 31, 0x42A228u);
    ctx->pc = 0x42A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A220u;
    // 0x42a224: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42A220u, 0x42A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A228u;
label_42a228:
    // 0x42a228: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x42A228u;
    {
        const bool branch_taken_0x42a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a228) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A230u;
label_42a230:
    // 0x42a230: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x42a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x42a234: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42a234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42a238: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x42a238u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x42a23c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x42A23Cu;
    {
        const bool branch_taken_0x42a23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A23Cu;
        // 0x42a240: 0xaca2001c  sw          $v0, 0x1C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a23c) {
            ctx->pc = 0x42A25Cu;
            goto label_42a25c;
        }
    }
    ctx->pc = 0x42A244u;
    // 0x42a244: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42a244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a248: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x42a248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x42a24c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42A24Cu;
    SET_GPR_U32(ctx, 31, 0x42A254u);
    ctx->pc = 0x42A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A24Cu;
    // 0x42a250: 0xaca00020  sw          $zero, 0x20($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42A24Cu, 0x42A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A254u;
label_42a254:
    // 0x42a254: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42A254u;
    {
        const bool branch_taken_0x42a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a254) {
            ctx->pc = 0x42A274u;
            goto label_42a274;
        }
    }
    ctx->pc = 0x42A25Cu;
label_42a25c:
    // 0x42a25c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42A25Cu;
    SET_GPR_U32(ctx, 31, 0x42A264u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42A25Cu, 0x42A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A264u;
label_42a264:
    // 0x42a264: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42A264u;
    SET_GPR_U32(ctx, 31, 0x42A26Cu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42A264u, 0x42A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A26Cu;
label_42a26c:
    // 0x42a26c: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42A26Cu;
    SET_GPR_U32(ctx, 31, 0x42A274u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42A26Cu, 0x42A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A274u;
label_42a274:
    // 0x42a274: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42A274u;
    SET_GPR_U32(ctx, 31, 0x42A27Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42A274u, 0x42A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A27Cu;
label_42a27c:
    // 0x42a27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a280: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x42a280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42a284: 0x3e00008  jr          $ra
    ctx->pc = 0x42A284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A284u;
        // 0x42a288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A28Cu;
}
