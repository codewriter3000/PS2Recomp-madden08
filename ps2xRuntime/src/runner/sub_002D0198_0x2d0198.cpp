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

// Function: sub_002D0198
// Address: 0x2d0198 - 0x2d02e8
void sub_002D0198_0x2d0198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0198_0x2d0198");
#endif

    switch (ctx->pc) {
        case 0x2d01f4u: goto label_2d01f4;
        case 0x2d0210u: goto label_2d0210;
        case 0x2d0250u: goto label_2d0250;
        case 0x2d0280u: goto label_2d0280;
        case 0x2d02c0u: goto label_2d02c0;
        case 0x2d02ccu: goto label_2d02cc;
        default: break;
    }

    ctx->pc = 0x2d0198u;

    // 0x2d0198: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d0198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d019c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2d019cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2d01a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d01a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d01a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d01a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d01a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d01a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d01ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d01acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d01b0: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x2d01b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2d01b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d01b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d01b8: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2d01b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2d01bc: 0x2842ffe2  slti        $v0, $v0, -0x1E
    ctx->pc = 0x2d01bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967266) ? 1 : 0);
    // 0x2d01c0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D01C0u;
    {
        const bool branch_taken_0x2d01c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D01C0u;
        // 0x2d01c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d01c0) {
            ctx->pc = 0x2D021Cu;
            goto label_2d021c;
        }
    }
    ctx->pc = 0x2D01C8u;
    // 0x2d01c8: 0x8e224364  lw          $v0, 0x4364($s1)
    ctx->pc = 0x2d01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17252)));
    // 0x2d01cc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D01CCu;
    {
        const bool branch_taken_0x2d01cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D01CCu;
        // 0x2d01d0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d01cc) {
            ctx->pc = 0x2D021Cu;
            goto label_2d021c;
        }
    }
    ctx->pc = 0x2D01D4u;
    // 0x2d01d4: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2d01d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2d01d8: 0x24104b94  addiu       $s0, $zero, 0x4B94
    ctx->pc = 0x2d01d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d01dc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2d01dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d01e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d01e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d01e4: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2d01e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d01e8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2d01e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2d01ec: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D01ECu;
    SET_GPR_U32(ctx, 31, 0x2D01F4u);
    ctx->pc = 0x2D01F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D01ECu;
    // 0x2d01f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D01ECu, 0x2D01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D01F4u;
label_2d01f4:
    // 0x2d01f4: 0x8e24433c  lw          $a0, 0x433C($s1)
    ctx->pc = 0x2d01f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2d01f8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2d01f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d01fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d01fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0200: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2d0200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d0204: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2d0204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2d0208: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D0208u;
    SET_GPR_U32(ctx, 31, 0x2D0210u);
    ctx->pc = 0x2D020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0208u;
    // 0x2d020c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D0208u, 0x2D0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0210u;
label_2d0210:
    // 0x2d0210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d0210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0214: 0xae224364  sw          $v0, 0x4364($s1)
    ctx->pc = 0x2d0214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17252), GPR_U32(ctx, 2));
    // 0x2d0218: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d0218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d021c:
    // 0x2d021c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d021cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0220: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2d0220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d0224: 0x8e034340  lw          $v1, 0x4340($s0)
    ctx->pc = 0x2d0224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17216)));
    // 0x2d0228: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D0228u;
    {
        const bool branch_taken_0x2d0228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0228u;
        // 0x2d022c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0228) {
            ctx->pc = 0x2D0258u;
            goto label_2d0258;
        }
    }
    ctx->pc = 0x2D0230u;
    // 0x2d0230: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2d0230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2d0234: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d0234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d0238: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2d0238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d023c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d023cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0240: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2d0240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d0244: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2d0244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2d0248: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D0248u;
    SET_GPR_U32(ctx, 31, 0x2D0250u);
    ctx->pc = 0x2D024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0248u;
    // 0x2d024c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D0248u, 0x2D0250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0250u;
label_2d0250:
    // 0x2d0250: 0x8e034340  lw          $v1, 0x4340($s0)
    ctx->pc = 0x2d0250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17216)));
    // 0x2d0254: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d0254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d0258:
    // 0x2d0258: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D0258u;
    {
        const bool branch_taken_0x2d0258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d0258) {
            ctx->pc = 0x2D025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0258u;
            // 0x2d025c: 0x8e024358  lw          $v0, 0x4358($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0284u;
            goto label_2d0284;
        }
    }
    ctx->pc = 0x2D0260u;
    // 0x2d0260: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2d0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2d0264: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d0264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d0268: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2d0268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d026c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d026cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0270: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2d0270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d0274: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2d0274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2d0278: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D0278u;
    SET_GPR_U32(ctx, 31, 0x2D0280u);
    ctx->pc = 0x2D027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0278u;
    // 0x2d027c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D0278u, 0x2D0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0280u;
label_2d0280:
    // 0x2d0280: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2d0280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
label_2d0284:
    // 0x2d0284: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2d0284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d0288: 0xae03435c  sw          $v1, 0x435C($s0)
    ctx->pc = 0x2d0288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17244), GPR_U32(ctx, 3));
    // 0x2d028c: 0x24430032  addiu       $v1, $v0, 0x32
    ctx->pc = 0x2d028cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x2d0290: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x2d0290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2d0294: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0294u;
    {
        const bool branch_taken_0x2d0294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0294u;
        // 0x2d0298: 0xae004340  sw          $zero, 0x4340($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0294) {
            ctx->pc = 0x2D02A0u;
            goto label_2d02a0;
        }
    }
    ctx->pc = 0x2D029Cu;
    // 0x2d029c: 0xae03435c  sw          $v1, 0x435C($s0)
    ctx->pc = 0x2d029cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17244), GPR_U32(ctx, 3));
label_2d02a0:
    // 0x2d02a0: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2d02a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2d02a4: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d02a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d02a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d02a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d02ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d02acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d02b0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2d02b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d02b4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2d02b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2d02b8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D02B8u;
    SET_GPR_U32(ctx, 31, 0x2D02C0u);
    ctx->pc = 0x2D02BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D02B8u;
    // 0x2d02bc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D02B8u, 0x2D02C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D02C0u;
label_2d02c0:
    // 0x2d02c0: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2d02c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2d02c4: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2D02C4u;
    SET_GPR_U32(ctx, 31, 0x2D02CCu);
    ctx->pc = 0x2D02C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D02C4u;
    // 0x2d02c8: 0x248469b0  addiu       $a0, $a0, 0x69B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2D02C4u, 0x2D02CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D02CCu;
label_2d02cc:
    // 0x2d02cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d02ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d02d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d02d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d02d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d02d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d02d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d02d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d02dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D02DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D02DCu;
        // 0x2d02e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D02DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D02E4u;
    // 0x2d02e4: 0x0  nop
    ctx->pc = 0x2d02e4u;
    // NOP
}
