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

// Function: sub_003DD150
// Address: 0x3dd150 - 0x3dd230
void sub_003DD150_0x3dd150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DD150_0x3dd150");
#endif

    switch (ctx->pc) {
        case 0x3dd190u: goto label_3dd190;
        case 0x3dd1a4u: goto label_3dd1a4;
        case 0x3dd1acu: goto label_3dd1ac;
        case 0x3dd1d0u: goto label_3dd1d0;
        case 0x3dd210u: goto label_3dd210;
        default: break;
    }

    ctx->pc = 0x3dd150u;

    // 0x3dd150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dd150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dd154: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3dd154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3dd158: 0x8c43df84  lw          $v1, -0x207C($v0)
    ctx->pc = 0x3dd158u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88DF84u));
    // 0x3dd15c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dd15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dd160: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dd160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dd164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dd164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd168: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3dd168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3dd16c: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x3dd16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x3dd170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dd170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dd174: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3dd174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3dd178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3dd178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd17c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3dd17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dd180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dd184: 0x439023  subu        $s2, $v0, $v1
    ctx->pc = 0x3dd184u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3dd188: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DD188u;
    SET_GPR_U32(ctx, 31, 0x3DD190u);
    ctx->pc = 0x3DD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD188u;
    // 0x3dd18c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DD188u, 0x3DD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD190u;
label_3dd190:
    // 0x3dd190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dd190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd194: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DD194u;
    {
        const bool branch_taken_0x3dd194 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD194u;
        // 0x3dd198: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd194) {
            ctx->pc = 0x3DD1B4u;
            goto label_3dd1b4;
        }
    }
    ctx->pc = 0x3DD19Cu;
    // 0x3dd19c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3DD19Cu;
    {
        const bool branch_taken_0x3dd19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD19Cu;
        // 0x3dd1a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd19c) {
            ctx->pc = 0x3DD210u;
            goto label_3dd210;
        }
    }
    ctx->pc = 0x3DD1A4u;
label_3dd1a4:
    // 0x3dd1a4: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DD1A4u;
    SET_GPR_U32(ctx, 31, 0x3DD1ACu);
    ctx->pc = 0x3DD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD1A4u;
    // 0x3dd1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DD1A4u, 0x3DD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD1ACu;
label_3dd1ac:
    // 0x3dd1ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3DD1ACu;
    {
        const bool branch_taken_0x3dd1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1ACu;
        // 0x3dd1b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1ac) {
            ctx->pc = 0x3DD214u;
            goto label_3dd214;
        }
    }
    ctx->pc = 0x3DD1B4u;
label_3dd1b4:
    // 0x3dd1b4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3DD1B4u;
    {
        const bool branch_taken_0x3dd1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1B4u;
        // 0x3dd1b8: 0x24430990  addiu       $v1, $v0, 0x990 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1b4) {
            ctx->pc = 0x3DD204u;
            goto label_3dd204;
        }
    }
    ctx->pc = 0x3DD1BCu;
    // 0x3dd1bc: 0x80420990  lb          $v0, 0x990($v0)
    ctx->pc = 0x3dd1bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2448)));
    // 0x3dd1c0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3DD1C0u;
    {
        const bool branch_taken_0x3dd1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1C0u;
        // 0x3dd1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1c0) {
            ctx->pc = 0x3DD208u;
            goto label_3dd208;
        }
    }
    ctx->pc = 0x3DD1C8u;
    // 0x3dd1c8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x3dd1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3dd1cc: 0x0  nop
    ctx->pc = 0x3dd1ccu;
    // NOP
label_3dd1d0:
    // 0x3dd1d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DD1D0u;
    {
        const bool branch_taken_0x3dd1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1D0u;
        // 0x3dd1d4: 0xb2102b  sltu        $v0, $a1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1d0) {
            ctx->pc = 0x3DD1ECu;
            goto label_3dd1ec;
        }
    }
    ctx->pc = 0x3DD1D8u;
    // 0x3dd1d8: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3DD1D8u;
    {
        const bool branch_taken_0x3dd1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dd1d8) {
            ctx->pc = 0x3DD1A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd1a4;
        }
    }
    ctx->pc = 0x3DD1E0u;
    // 0x3dd1e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dd1e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd1e4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dd1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd1e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dd1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dd1ec:
    // 0x3dd1ec: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x3dd1ecu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x3dd1f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD1F0u;
    {
        const bool branch_taken_0x3dd1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1F0u;
        // 0x3dd1f4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1f0) {
            ctx->pc = 0x3DD204u;
            goto label_3dd204;
        }
    }
    ctx->pc = 0x3DD1F8u;
    // 0x3dd1f8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3dd1f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd1fc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3DD1FCu;
    {
        const bool branch_taken_0x3dd1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD1FCu;
        // 0x3dd200: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd1fc) {
            ctx->pc = 0x3DD1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd1d0;
        }
    }
    ctx->pc = 0x3DD204u;
label_3dd204:
    // 0x3dd204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dd204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3dd208:
    // 0x3dd208: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DD208u;
    SET_GPR_U32(ctx, 31, 0x3DD210u);
    ctx->pc = 0x3DD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD208u;
    // 0x3dd20c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DD208u, 0x3DD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD210u;
label_3dd210:
    // 0x3dd210: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dd210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3dd214:
    // 0x3dd214: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dd214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dd218: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dd218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dd21c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3dd21cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dd220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dd220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dd224: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD224u;
        // 0x3dd228: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD22Cu;
    // 0x3dd22c: 0x0  nop
    ctx->pc = 0x3dd22cu;
    // NOP
}
