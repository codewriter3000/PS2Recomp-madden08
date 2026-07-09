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

// Function: sub_002AE178
// Address: 0x2ae178 - 0x2ae2a0
void sub_002AE178_0x2ae178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE178_0x2ae178");
#endif

    switch (ctx->pc) {
        case 0x2ae1ccu: goto label_2ae1cc;
        case 0x2ae1e0u: goto label_2ae1e0;
        case 0x2ae1f0u: goto label_2ae1f0;
        case 0x2ae204u: goto label_2ae204;
        case 0x2ae264u: goto label_2ae264;
        case 0x2ae278u: goto label_2ae278;
        case 0x2ae288u: goto label_2ae288;
        default: break;
    }

    ctx->pc = 0x2ae178u;

    // 0x2ae178: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ae178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ae17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ae180: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2ae180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2ae184: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2ae184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2ae188: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2ae188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae18c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ae18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ae190: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AE190u;
    {
        const bool branch_taken_0x2ae190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE190u;
        // 0x2ae194: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae190) {
            ctx->pc = 0x2AE1E8u;
            goto label_2ae1e8;
        }
    }
    ctx->pc = 0x2AE198u;
    // 0x2ae198: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2ae198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ae19c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE19Cu;
    {
        const bool branch_taken_0x2ae19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE19Cu;
        // 0x2ae1a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae19c) {
            ctx->pc = 0x2AE1B4u;
            goto label_2ae1b4;
        }
    }
    ctx->pc = 0x2AE1A4u;
    // 0x2ae1a4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE1A4u;
    {
        const bool branch_taken_0x2ae1a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1A4u;
        // 0x2ae1a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae1a4) {
            ctx->pc = 0x2AE1C4u;
            goto label_2ae1c4;
        }
    }
    ctx->pc = 0x2AE1ACu;
    // 0x2ae1ac: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2AE1ACu;
    {
        const bool branch_taken_0x2ae1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1ACu;
        // 0x2ae1b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae1ac) {
            ctx->pc = 0x2AE26Cu;
            goto label_2ae26c;
        }
    }
    ctx->pc = 0x2AE1B4u;
label_2ae1b4:
    // 0x2ae1b4: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AE1B4u;
    {
        const bool branch_taken_0x2ae1b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1B4u;
        // 0x2ae1b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae1b4) {
            ctx->pc = 0x2AE20Cu;
            goto label_2ae20c;
        }
    }
    ctx->pc = 0x2AE1BCu;
    // 0x2ae1bc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2AE1BCu;
    {
        const bool branch_taken_0x2ae1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1BCu;
        // 0x2ae1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae1bc) {
            ctx->pc = 0x2AE26Cu;
            goto label_2ae26c;
        }
    }
    ctx->pc = 0x2AE1C4u;
label_2ae1c4:
    // 0x2ae1c4: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AE1C4u;
    SET_GPR_U32(ctx, 31, 0x2AE1CCu);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AE1C4u, 0x2AE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1CCu;
label_2ae1cc:
    // 0x2ae1cc: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae1d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ae1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae1d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ae1d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae1d8: 0xc0ab034  jal         func_2AC0D0
    ctx->pc = 0x2AE1D8u;
    SET_GPR_U32(ctx, 31, 0x2AE1E0u);
    ctx->pc = 0x2AE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE1D8u;
    // 0x2ae1dc: 0x24070030  addiu       $a3, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC0D0u, 0x2AE1D8u, 0x2AE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1E0u;
label_2ae1e0:
    // 0x2ae1e0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2AE1E0u;
    {
        const bool branch_taken_0x2ae1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1E0u;
        // 0x2ae1e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae1e0) {
            ctx->pc = 0x2AE27Cu;
            goto label_2ae27c;
        }
    }
    ctx->pc = 0x2AE1E8u;
label_2ae1e8:
    // 0x2ae1e8: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2AE1E8u;
    SET_GPR_U32(ctx, 31, 0x2AE1F0u);
    ctx->pc = 0x2AE1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE1E8u;
    // 0x2ae1ec: 0x8f840148  lw          $a0, 0x148($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2AE1E8u, 0x2AE1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1F0u;
label_2ae1f0:
    // 0x2ae1f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ae1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae1f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ae1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae1f8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2ae1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ae1fc: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AE1FCu;
    SET_GPR_U32(ctx, 31, 0x2AE204u);
    ctx->pc = 0x2AE200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE1FCu;
    // 0x2ae200: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AE1FCu, 0x2AE204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE204u;
label_2ae204:
    // 0x2ae204: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2AE204u;
    {
        const bool branch_taken_0x2ae204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE204u;
        // 0x2ae208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae204) {
            ctx->pc = 0x2AE27Cu;
            goto label_2ae27c;
        }
    }
    ctx->pc = 0x2AE20Cu;
label_2ae20c:
    // 0x2ae20c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2ae20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2ae210: 0x24632948  addiu       $v1, $v1, 0x2948
    ctx->pc = 0x2ae210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10568));
    // 0x2ae214: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x2ae214u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942960u));
    // 0x2ae218: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2ae218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2ae21c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AE21Cu;
    {
        const bool branch_taken_0x2ae21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae21c) {
            ctx->pc = 0x2AE220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE21Cu;
            // 0x2ae220: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE230u;
            goto label_2ae230;
        }
    }
    ctx->pc = 0x2AE224u;
    // 0x2ae224: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x2ae224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2ae228: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x2ae228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x2ae22c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x2ae22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_2ae230:
    // 0x2ae230: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x2ae230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x2ae234: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2ae234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ae238: 0x24a561d0  addiu       $a1, $a1, 0x61D0
    ctx->pc = 0x2ae238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25040));
    // 0x2ae23c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2ae23cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ae240: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2AE240u;
    {
        const bool branch_taken_0x2ae240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae240) {
            ctx->pc = 0x2AE244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE240u;
            // 0x2ae244: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE248u;
            goto label_2ae248;
        }
    }
    ctx->pc = 0x2AE248u;
label_2ae248:
    // 0x2ae248: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ae248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae24c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ae24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae250: 0x1012  mflo        $v0
    ctx->pc = 0x2ae250u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ae254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ae254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ae258: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2ae258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2ae25c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AE25Cu;
    SET_GPR_U32(ctx, 31, 0x2AE264u);
    ctx->pc = 0x2AE260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE25Cu;
    // 0x2ae260: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AE25Cu, 0x2AE264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE264u;
label_2ae264:
    // 0x2ae264: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE264u;
    {
        const bool branch_taken_0x2ae264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE264u;
        // 0x2ae268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae264) {
            ctx->pc = 0x2AE27Cu;
            goto label_2ae27c;
        }
    }
    ctx->pc = 0x2AE26Cu;
label_2ae26c:
    // 0x2ae26c: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x2ae26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    // 0x2ae270: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AE270u;
    SET_GPR_U32(ctx, 31, 0x2AE278u);
    ctx->pc = 0x2AE274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE270u;
    // 0x2ae274: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AE270u, 0x2AE278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE278u;
label_2ae278:
    // 0x2ae278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ae278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ae27c:
    // 0x2ae27c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ae27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae280: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AE280u;
    SET_GPR_U32(ctx, 31, 0x2AE288u);
    ctx->pc = 0x2AE284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE280u;
    // 0x2ae284: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AE280u, 0x2AE288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE288u;
label_2ae288:
    // 0x2ae288: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ae288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ae28c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ae28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ae290: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ae290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae294: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE294u;
        // 0x2ae298: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE29Cu;
    // 0x2ae29c: 0x0  nop
    ctx->pc = 0x2ae29cu;
    // NOP
}
