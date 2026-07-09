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

// Function: sub_007500E0
// Address: 0x7500e0 - 0x750308
void sub_007500E0_0x7500e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007500E0_0x7500e0");
#endif

    switch (ctx->pc) {
        case 0x750114u: goto label_750114;
        case 0x75011cu: goto label_75011c;
        case 0x750130u: goto label_750130;
        case 0x750138u: goto label_750138;
        case 0x750158u: goto label_750158;
        case 0x750164u: goto label_750164;
        case 0x75017cu: goto label_75017c;
        case 0x750194u: goto label_750194;
        case 0x7501acu: goto label_7501ac;
        case 0x7501bcu: goto label_7501bc;
        case 0x7501d4u: goto label_7501d4;
        case 0x7501f4u: goto label_7501f4;
        case 0x750208u: goto label_750208;
        case 0x750210u: goto label_750210;
        case 0x750238u: goto label_750238;
        case 0x75026cu: goto label_75026c;
        case 0x750298u: goto label_750298;
        case 0x7502acu: goto label_7502ac;
        case 0x7502ccu: goto label_7502cc;
        default: break;
    }

    ctx->pc = 0x7500e0u;

    // 0x7500e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7500e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7500e4: 0x8f82cf68  lw          $v0, -0x3098($gp)
    ctx->pc = 0x7500e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954856)));
    // 0x7500e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7500e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7500ec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7500ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7500f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7500f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7500f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7500f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7500f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7500f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7500fc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7500fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x750100: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x750100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x750104: 0x18400075  blez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x750104u;
    {
        const bool branch_taken_0x750104 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x750108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750104u;
        // 0x750108: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750104) {
            ctx->pc = 0x7502DCu;
            goto label_7502dc;
        }
    }
    ctx->pc = 0x75010Cu;
    // 0x75010c: 0xc206c78  jal         func_81B1E0
    ctx->pc = 0x75010Cu;
    SET_GPR_U32(ctx, 31, 0x750114u);
    ctx->pc = 0x81B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B1E0u, 0x75010Cu, 0x750114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750114u;
label_750114:
    // 0x750114: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x750114u;
    SET_GPR_U32(ctx, 31, 0x75011Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x750114u, 0x75011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75011Cu;
label_75011c:
    // 0x75011c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x75011Cu;
    {
        const bool branch_taken_0x75011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x750120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75011Cu;
        // 0x750120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75011c) {
            ctx->pc = 0x7502C4u;
            goto label_7502c4;
        }
    }
    ctx->pc = 0x750124u;
    // 0x750124: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x750124u;
    {
        const bool branch_taken_0x750124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x750124) {
            ctx->pc = 0x7501ECu;
            goto label_7501ec;
        }
    }
    ctx->pc = 0x75012Cu;
    // 0x75012c: 0x0  nop
    ctx->pc = 0x75012cu;
    // NOP
label_750130:
    // 0x750130: 0xc206cb4  jal         func_81B2D0
    ctx->pc = 0x750130u;
    SET_GPR_U32(ctx, 31, 0x750138u);
    ctx->pc = 0x750134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750130u;
    // 0x750134: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B2D0u, 0x750130u, 0x750138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750138u;
label_750138:
    // 0x750138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x750138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75013c: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x75013Cu;
    {
        const bool branch_taken_0x75013c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x750140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75013Cu;
        // 0x750140: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75013c) {
            ctx->pc = 0x7501ECu;
            goto label_7501ec;
        }
    }
    ctx->pc = 0x750144u;
    // 0x750144: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x750144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x750148: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x750148u;
    {
        const bool branch_taken_0x750148 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x75014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750148u;
        // 0x75014c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750148) {
            ctx->pc = 0x7501E8u;
            goto label_7501e8;
        }
    }
    ctx->pc = 0x750150u;
    // 0x750150: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x750150u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x750154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x750154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_750158:
    // 0x750158: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x750158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75015c: 0xc206d20  jal         func_81B480
    ctx->pc = 0x75015Cu;
    SET_GPR_U32(ctx, 31, 0x750164u);
    ctx->pc = 0x750160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75015Cu;
    // 0x750160: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B480u, 0x75015Cu, 0x750164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750164u;
label_750164:
    // 0x750164: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x750164u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750168: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x750168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x75016c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x75016Cu;
    {
        const bool branch_taken_0x75016c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75016c) {
            ctx->pc = 0x750170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75016Cu;
            // 0x750170: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75019Cu;
            goto label_75019c;
        }
    }
    ctx->pc = 0x750174u;
    // 0x750174: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x750174u;
    SET_GPR_U32(ctx, 31, 0x75017Cu);
    ctx->pc = 0x750178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750174u;
    // 0x750178: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x750174u, 0x75017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75017Cu;
label_75017c:
    // 0x75017c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x75017cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x750180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x750180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750184: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x750184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x750188: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x750188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75018c: 0xc1fa6ce  jal         func_7E9B38
    ctx->pc = 0x75018Cu;
    SET_GPR_U32(ctx, 31, 0x750194u);
    ctx->pc = 0x750190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75018Cu;
    // 0x750190: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9B38u, 0x75018Cu, 0x750194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750194u;
label_750194:
    // 0x750194: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x750194u;
    {
        const bool branch_taken_0x750194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x750198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750194u;
        // 0x750198: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750194) {
            ctx->pc = 0x7501D8u;
            goto label_7501d8;
        }
    }
    ctx->pc = 0x75019Cu;
label_75019c:
    // 0x75019c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x75019Cu;
    {
        const bool branch_taken_0x75019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75019c) {
            ctx->pc = 0x7501A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75019Cu;
            // 0x7501a0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7501D8u;
            goto label_7501d8;
        }
    }
    ctx->pc = 0x7501A4u;
    // 0x7501a4: 0xc1d4012  jal         func_750048
    ctx->pc = 0x7501A4u;
    SET_GPR_U32(ctx, 31, 0x7501ACu);
    ctx->pc = 0x7501A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7501A4u;
    // 0x7501a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750048u, 0x7501A4u, 0x7501ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7501ACu;
label_7501ac:
    // 0x7501ac: 0x5052000a  beql        $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7501ACu;
    {
        const bool branch_taken_0x7501ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7501ac) {
            ctx->pc = 0x7501B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7501ACu;
            // 0x7501b0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7501D8u;
            goto label_7501d8;
        }
    }
    ctx->pc = 0x7501B4u;
    // 0x7501b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7501B4u;
    SET_GPR_U32(ctx, 31, 0x7501BCu);
    ctx->pc = 0x7501B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7501B4u;
    // 0x7501b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7501B4u, 0x7501BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7501BCu;
label_7501bc:
    // 0x7501bc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7501bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7501c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7501c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7501c4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x7501c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7501c8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7501c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7501cc: 0xc1fa6ce  jal         func_7E9B38
    ctx->pc = 0x7501CCu;
    SET_GPR_U32(ctx, 31, 0x7501D4u);
    ctx->pc = 0x7501D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7501CCu;
    // 0x7501d0: 0x27a80004  addiu       $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9B38u, 0x7501CCu, 0x7501D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7501D4u;
label_7501d4:
    // 0x7501d4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7501d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7501d8:
    // 0x7501d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7501d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7501dc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7501dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7501e0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7501E0u;
    {
        const bool branch_taken_0x7501e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7501E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7501E0u;
        // 0x7501e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7501e0) {
            ctx->pc = 0x750158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750158;
        }
    }
    ctx->pc = 0x7501E8u;
label_7501e8:
    // 0x7501e8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x7501e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7501ec:
    // 0x7501ec: 0xc206c50  jal         func_81B140
    ctx->pc = 0x7501ECu;
    SET_GPR_U32(ctx, 31, 0x7501F4u);
    ctx->pc = 0x81B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B140u, 0x7501ECu, 0x7501F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7501F4u;
label_7501f4:
    // 0x7501f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7501f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7501f8: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x7501F8u;
    {
        const bool branch_taken_0x7501f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7501FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7501F8u;
        // 0x7501fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7501f8) {
            ctx->pc = 0x750130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750130;
        }
    }
    ctx->pc = 0x750200u;
    // 0x750200: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x750200u;
    {
        const bool branch_taken_0x750200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x750204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750200u;
        // 0x750204: 0x8f82cf68  lw          $v0, -0x3098($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750200) {
            ctx->pc = 0x7502DCu;
            goto label_7502dc;
        }
    }
    ctx->pc = 0x750208u;
label_750208:
    // 0x750208: 0xc206cb4  jal         func_81B2D0
    ctx->pc = 0x750208u;
    SET_GPR_U32(ctx, 31, 0x750210u);
    ctx->pc = 0x75020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750208u;
    // 0x75020c: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B2D0u, 0x750208u, 0x750210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750210u;
label_750210:
    // 0x750210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x750210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750214: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x750214u;
    {
        const bool branch_taken_0x750214 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x750218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750214u;
        // 0x750218: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750214) {
            ctx->pc = 0x7502C4u;
            goto label_7502c4;
        }
    }
    ctx->pc = 0x75021Cu;
    // 0x75021c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x75021cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x750220: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x750220u;
    {
        const bool branch_taken_0x750220 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x750224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750220u;
        // 0x750224: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750220) {
            ctx->pc = 0x7502C0u;
            goto label_7502c0;
        }
    }
    ctx->pc = 0x750228u;
    // 0x750228: 0x24160039  addiu       $s6, $zero, 0x39
    ctx->pc = 0x750228u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x75022c: 0x24150029  addiu       $s5, $zero, 0x29
    ctx->pc = 0x75022cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x750230: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x750230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x750234: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x750234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_750238:
    // 0x750238: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x750238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75023c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x75023cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x750240: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x750240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x750244: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x750244u;
    {
        const bool branch_taken_0x750244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x750248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750244u;
        // 0x750248: 0x24040131  addiu       $a0, $zero, 0x131 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750244) {
            ctx->pc = 0x75028Cu;
            goto label_75028c;
        }
    }
    ctx->pc = 0x75024Cu;
    // 0x75024c: 0x1076000f  beq         $v1, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x75024Cu;
    {
        const bool branch_taken_0x75024c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x750250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75024Cu;
        // 0x750250: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75024c) {
            ctx->pc = 0x75028Cu;
            goto label_75028c;
        }
    }
    ctx->pc = 0x750254u;
    // 0x750254: 0x1075000d  beq         $v1, $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x750254u;
    {
        const bool branch_taken_0x750254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x750258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750254u;
        // 0x750258: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750254) {
            ctx->pc = 0x75028Cu;
            goto label_75028c;
        }
    }
    ctx->pc = 0x75025Cu;
    // 0x75025c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x750260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750264: 0xc206d20  jal         func_81B480
    ctx->pc = 0x750264u;
    SET_GPR_U32(ctx, 31, 0x75026Cu);
    ctx->pc = 0x750268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750264u;
    // 0x750268: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B480u, 0x750264u, 0x75026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75026Cu;
label_75026c:
    // 0x75026c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x75026cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750270: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x750270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x750274: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x750274u;
    {
        const bool branch_taken_0x750274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x750274) {
            ctx->pc = 0x750278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x750274u;
            // 0x750278: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7502B0u;
            goto label_7502b0;
        }
    }
    ctx->pc = 0x75027Cu;
    // 0x75027c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x75027cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x750280: 0x54540007  bnel        $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x750280u;
    {
        const bool branch_taken_0x750280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x750280) {
            ctx->pc = 0x750284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x750280u;
            // 0x750284: 0x90640001  lbu         $a0, 0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7502A0u;
            goto label_7502a0;
        }
    }
    ctx->pc = 0x750288u;
    // 0x750288: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x750288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_75028c:
    // 0x75028c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75028cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750290: 0xc0b5ea0  jal         func_2D7A80
    ctx->pc = 0x750290u;
    SET_GPR_U32(ctx, 31, 0x750298u);
    ctx->pc = 0x750294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750290u;
    // 0x750294: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A80u, 0x750290u, 0x750298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750298u;
label_750298:
    // 0x750298: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x750298u;
    {
        const bool branch_taken_0x750298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750298u;
        // 0x75029c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750298) {
            ctx->pc = 0x7502B0u;
            goto label_7502b0;
        }
    }
    ctx->pc = 0x7502A0u;
label_7502a0:
    // 0x7502a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7502a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7502a4: 0xc0b5ea0  jal         func_2D7A80
    ctx->pc = 0x7502A4u;
    SET_GPR_U32(ctx, 31, 0x7502ACu);
    ctx->pc = 0x7502A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7502A4u;
    // 0x7502a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A80u, 0x7502A4u, 0x7502ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7502ACu;
label_7502ac:
    // 0x7502ac: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7502acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7502b0:
    // 0x7502b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7502b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7502b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7502b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7502b8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x7502B8u;
    {
        const bool branch_taken_0x7502b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7502BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7502B8u;
        // 0x7502bc: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7502b8) {
            ctx->pc = 0x750238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750238;
        }
    }
    ctx->pc = 0x7502C0u;
label_7502c0:
    // 0x7502c0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x7502c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7502c4:
    // 0x7502c4: 0xc206c50  jal         func_81B140
    ctx->pc = 0x7502C4u;
    SET_GPR_U32(ctx, 31, 0x7502CCu);
    ctx->pc = 0x81B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B140u, 0x7502C4u, 0x7502CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7502CCu;
label_7502cc:
    // 0x7502cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7502ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7502d0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x7502D0u;
    {
        const bool branch_taken_0x7502d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7502D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7502D0u;
        // 0x7502d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7502d0) {
            ctx->pc = 0x750208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750208;
        }
    }
    ctx->pc = 0x7502D8u;
    // 0x7502d8: 0x8f82cf68  lw          $v0, -0x3098($gp)
    ctx->pc = 0x7502d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954856)));
label_7502dc:
    // 0x7502dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7502dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7502e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7502e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7502e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7502e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7502e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7502e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7502ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7502ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7502f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7502f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7502f4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7502f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7502f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7502f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7502fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7502FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7502FCu;
        // 0x750300: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7502FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750304u;
    // 0x750304: 0x0  nop
    ctx->pc = 0x750304u;
    // NOP
}
