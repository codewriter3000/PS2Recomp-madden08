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

// Function: FUN_005c8238
// Address: 0x5c8238 - 0x5c82f0
void FUN_005c8238_0x5c8238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c8238_0x5c8238");
#endif

    switch (ctx->pc) {
        case 0x5c82a4u: goto label_5c82a4;
        case 0x5c82d8u: goto label_5c82d8;
        default: break;
    }

    ctx->pc = 0x5c8238u;

    // 0x5c8238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c8238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c823c: 0x8f879908  lw          $a3, -0x66F8($gp)
    ctx->pc = 0x5c823cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c8240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c8244: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5c8244u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5c8248: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c8248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c824c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5c824cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5c8250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8254: 0x90e201df  lbu         $v0, 0x1DF($a3)
    ctx->pc = 0x5c8254u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 479)));
    // 0x5c8258: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5C8258u;
    {
        const bool branch_taken_0x5c8258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8258u;
        // 0x5c825c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8258) {
            ctx->pc = 0x5C82D0u;
            goto label_5c82d0;
        }
    }
    ctx->pc = 0x5C8260u;
    // 0x5c8260: 0x80e201de  lb          $v0, 0x1DE($a3)
    ctx->pc = 0x5c8260u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 478)));
    // 0x5c8264: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5c8264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c8268: 0x10460019  beq         $v0, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C8268u;
    {
        const bool branch_taken_0x5c8268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x5c8268) {
            ctx->pc = 0x5C82D0u;
            goto label_5c82d0;
        }
    }
    ctx->pc = 0x5C8270u;
    // 0x5c8270: 0x14440017  bne         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C8270u;
    {
        const bool branch_taken_0x5c8270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8270u;
        // 0x5c8274: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8270) {
            ctx->pc = 0x5C82D0u;
            goto label_5c82d0;
        }
    }
    ctx->pc = 0x5C8278u;
    // 0x5c8278: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5c8278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c827c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x5c827cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x5c8280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c8280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8284: 0xa44601c8  sh          $a2, 0x1C8($v0)
    ctx->pc = 0x5c8284u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 456), (uint16_t)GPR_U32(ctx, 6));
    // 0x5c8288: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x5c8288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c828c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c828cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c8290: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5c8290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c8294: 0x80e401de  lb          $a0, 0x1DE($a3)
    ctx->pc = 0x5c8294u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 478)));
    // 0x5c8298: 0x831018  mult        $v0, $a0, $v1
    ctx->pc = 0x5c8298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5c829c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C829Cu;
    SET_GPR_U32(ctx, 31, 0x5C82A4u);
    ctx->pc = 0x5C82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C829Cu;
    // 0x5c82a0: 0x472021  addu        $a0, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C829Cu, 0x5C82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C82A4u;
label_5c82a4:
    // 0x5c82a4: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c82a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c82a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5c82a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c82ac: 0xa07001de  sb          $s0, 0x1DE($v1)
    ctx->pc = 0x5c82acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 478), (uint8_t)GPR_U32(ctx, 16));
    // 0x5c82b0: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c82b4: 0x804301de  lb          $v1, 0x1DE($v0)
    ctx->pc = 0x5c82b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 478)));
    // 0x5c82b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c82b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c82bc: 0xa04401e0  sb          $a0, 0x1E0($v0)
    ctx->pc = 0x5c82bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 480), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c82c0: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c82c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c82c4: 0x806201de  lb          $v0, 0x1DE($v1)
    ctx->pc = 0x5c82c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 478)));
    // 0x5c82c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c82c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c82cc: 0xa06001eb  sb          $zero, 0x1EB($v1)
    ctx->pc = 0x5c82ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 491), (uint8_t)GPR_U32(ctx, 0));
label_5c82d0:
    // 0x5c82d0: 0xc189d52  jal         func_627548
    ctx->pc = 0x5C82D0u;
    SET_GPR_U32(ctx, 31, 0x5C82D8u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5C82D0u, 0x5C82D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C82D8u;
label_5c82d8:
    // 0x5c82d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c82d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c82dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c82dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c82e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c82e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c82e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c82e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c82e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C82E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C82ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C82E8u;
        // 0x5c82ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C82E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C82F0u;
}
