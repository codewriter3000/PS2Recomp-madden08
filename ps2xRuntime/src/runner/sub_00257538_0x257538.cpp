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

// Function: sub_00257538
// Address: 0x257538 - 0x2575c0
void sub_00257538_0x257538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257538_0x257538");
#endif

    switch (ctx->pc) {
        case 0x257588u: goto label_257588;
        case 0x25759cu: goto label_25759c;
        default: break;
    }

    ctx->pc = 0x257538u;

    // 0x257538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x257538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25753c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x257540: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x257540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x257544: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x257544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x257548: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x257548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25754c: 0x9383e751  lbu         $v1, -0x18AF($gp)
    ctx->pc = 0x25754cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960977)));
    // 0x257550: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x257550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257558: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x257558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25755c: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x25755Cu;
    {
        const bool branch_taken_0x25755c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x257560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25755Cu;
        // 0x257560: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25755c) {
            ctx->pc = 0x257590u;
            goto label_257590;
        }
    }
    ctx->pc = 0x257564u;
    // 0x257564: 0x9382e752  lbu         $v0, -0x18AE($gp)
    ctx->pc = 0x257564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960978)));
    // 0x257568: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x257568u;
    {
        const bool branch_taken_0x257568 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x25756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257568u;
        // 0x25756c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257568) {
            ctx->pc = 0x257594u;
            goto label_257594;
        }
    }
    ctx->pc = 0x257570u;
    // 0x257570: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x257570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257574: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x257574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257578: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x257578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25757c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25757cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257580: 0xc095ce6  jal         func_257398
    ctx->pc = 0x257580u;
    SET_GPR_U32(ctx, 31, 0x257588u);
    ctx->pc = 0x257584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257580u;
    // 0x257584: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257398u, 0x257580u, 0x257588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257588u;
label_257588:
    // 0x257588: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x257588u;
    {
        const bool branch_taken_0x257588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257588u;
        // 0x25758c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257588) {
            ctx->pc = 0x2575A0u;
            goto label_2575a0;
        }
    }
    ctx->pc = 0x257590u;
label_257590:
    // 0x257590: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x257590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_257594:
    // 0x257594: 0xc095d16  jal         func_257458
    ctx->pc = 0x257594u;
    SET_GPR_U32(ctx, 31, 0x25759Cu);
    ctx->pc = 0x257598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257594u;
    // 0x257598: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257458u, 0x257594u, 0x25759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25759Cu;
label_25759c:
    // 0x25759c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2575a0:
    // 0x2575a0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x2575a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x2575a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2575a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2575a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2575a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2575ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2575acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2575b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2575b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2575b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2575B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2575B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575B4u;
        // 0x2575b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2575BCu;
    // 0x2575bc: 0x0  nop
    ctx->pc = 0x2575bcu;
    // NOP
}
