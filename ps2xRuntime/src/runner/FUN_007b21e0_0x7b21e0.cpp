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

// Function: FUN_007b21e0
// Address: 0x7b21e0 - 0x7b22f8
void FUN_007b21e0_0x7b21e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b21e0_0x7b21e0");
#endif

    switch (ctx->pc) {
        case 0x7b22e4u: goto label_7b22e4;
        default: break;
    }

    ctx->pc = 0x7b21e0u;

    // 0x7b21e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b21e4: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b21e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b21e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b21ec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7b21ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b21f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b21f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b21f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b21f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b21f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B21F8u;
    {
        const bool branch_taken_0x7b21f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B21F8u;
        // 0x7b21fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b21f8) {
            ctx->pc = 0x7B220Cu;
            goto label_7b220c;
        }
    }
    ctx->pc = 0x7B2200u;
    // 0x7b2200: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x7b2200u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x7b2204: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7B2204u;
    {
        const bool branch_taken_0x7b2204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2204u;
        // 0x7b2208: 0x34e70002  ori         $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2204) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B220Cu;
label_7b220c:
    // 0x7b220c: 0x8f8258e0  lw          $v0, 0x58E0($gp)
    ctx->pc = 0x7b220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
    // 0x7b2210: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7b2210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b2214: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7B2214u;
    {
        const bool branch_taken_0x7b2214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2214u;
        // 0x7b2218: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2214) {
            ctx->pc = 0x7B22D4u;
            goto label_7b22d4;
        }
    }
    ctx->pc = 0x7B221Cu;
    // 0x7b221c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7B221Cu;
    {
        const bool branch_taken_0x7b221c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B221Cu;
        // 0x7b2220: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b221c) {
            ctx->pc = 0x7B22D4u;
            goto label_7b22d4;
        }
    }
    ctx->pc = 0x7B2224u;
    // 0x7b2224: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7b2224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7b2228: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x7b2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x7b222c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b222cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b2230: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b2230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2234: 0x800008  jr          $a0
    ctx->pc = 0x7B2234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B223Cu: goto label_7b223c;
            case 0x7B2254u: goto label_7b2254;
            case 0x7B226Cu: goto label_7b226c;
            case 0x7B2284u: goto label_7b2284;
            case 0x7B22A0u: goto label_7b22a0;
            case 0x7B22B8u: goto label_7b22b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2234u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B223Cu;
label_7b223c:
    // 0x7b223c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2240: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b2240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2244: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b2244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b2248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b224c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7B224Cu;
    {
        const bool branch_taken_0x7b224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B224Cu;
        // 0x7b2250: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b224c) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B2254u;
label_7b2254:
    // 0x7b2254: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b2254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2258: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b2258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b225c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b225cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b2260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b2264: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7B2264u;
    {
        const bool branch_taken_0x7b2264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2264u;
        // 0x7b2268: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2264) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B226Cu;
label_7b226c:
    // 0x7b226c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b226cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2270: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b2270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2274: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b2274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b2278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b227c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7B227Cu;
    {
        const bool branch_taken_0x7b227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B227Cu;
        // 0x7b2280: 0x8c500010  lw          $s0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b227c) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B2284u;
label_7b2284:
    // 0x7b2284: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b2284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2288: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b2288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b228c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b228cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2290: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b2290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b2294: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7b2294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b2298: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7B2298u;
    {
        const bool branch_taken_0x7b2298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2298u;
        // 0x7b229c: 0x30700001  andi        $s0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2298) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B22A0u;
label_7b22a0:
    // 0x7b22a0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b22a4: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b22a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b22a8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b22a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b22ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b22acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b22b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7B22B0u;
    {
        const bool branch_taken_0x7b22b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B22B0u;
        // 0x7b22b4: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b22b0) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B22B8u;
label_7b22b8:
    // 0x7b22b8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b22bc: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b22bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b22c0: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7b22c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b22c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b22c8: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x7b22c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x7b22cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B22CCu;
    {
        const bool branch_taken_0x7b22cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B22D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B22CCu;
        // 0x7b22d0: 0x30700001  andi        $s0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b22cc) {
            ctx->pc = 0x7B22DCu;
            goto label_7b22dc;
        }
    }
    ctx->pc = 0x7B22D4u;
label_7b22d4:
    // 0x7b22d4: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x7b22d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x7b22d8: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x7b22d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
label_7b22dc:
    // 0x7b22dc: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B22DCu;
    SET_GPR_U32(ctx, 31, 0x7B22E4u);
    ctx->pc = 0x7B22E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B22DCu;
    // 0x7b22e0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B22DCu, 0x7B22E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B22E4u;
label_7b22e4:
    // 0x7b22e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b22e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b22e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b22e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b22ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b22ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b22f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B22F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B22F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B22F0u;
        // 0x7b22f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B22F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B22F8u;
}
