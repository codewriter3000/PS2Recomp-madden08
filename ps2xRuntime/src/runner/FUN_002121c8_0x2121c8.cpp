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

// Function: FUN_002121c8
// Address: 0x2121c8 - 0x2122c4
void FUN_002121c8_0x2121c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002121c8_0x2121c8");
#endif

    switch (ctx->pc) {
        case 0x2121ecu: goto label_2121ec;
        default: break;
    }

    ctx->pc = 0x2121c8u;

    // 0x2121c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2121c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2121cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2121ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2121d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2121d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2121d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2121d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2121d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2121dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2121dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2121e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2121e4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2121E4u;
    SET_GPR_U32(ctx, 31, 0x2121ECu);
    ctx->pc = 0x2121E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2121E4u;
    // 0x2121e8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2121E4u, 0x2121ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2121ECu;
label_2121ec:
    // 0x2121ec: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2121ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2121f0: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x2121f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2121f4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2121f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2121f8: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2121f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2121fc: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x2121fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x212200: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x212200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x212204: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x212204u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x212208: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212208u;
    {
        const bool branch_taken_0x212208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212208u;
        // 0x21220c: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212208) {
            ctx->pc = 0x212230u;
            goto label_212230;
        }
    }
    ctx->pc = 0x212210u;
    // 0x212210: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x212210u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x212214: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212218: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21221c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21221cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212220: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x212220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212224: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x212228: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x212228u;
    {
        const bool branch_taken_0x212228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212228u;
        // 0x21222c: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212228) {
            ctx->pc = 0x21228Cu;
            goto label_21228c;
        }
    }
    ctx->pc = 0x212230u;
label_212230:
    // 0x212230: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x212230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x212234: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x212234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x212238: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x212238u;
    {
        const bool branch_taken_0x212238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212238u;
        // 0x21223c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212238) {
            ctx->pc = 0x21225Cu;
            goto label_21225c;
        }
    }
    ctx->pc = 0x212240u;
    // 0x212240: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x212244: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212248: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21224c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x21224cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212250: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x212250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x212254: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x212254u;
    {
        const bool branch_taken_0x212254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212254u;
        // 0x212258: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212254) {
            ctx->pc = 0x21228Cu;
            goto label_21228c;
        }
    }
    ctx->pc = 0x21225Cu;
label_21225c:
    // 0x21225c: 0x2622ffed  addiu       $v0, $s1, -0x13
    ctx->pc = 0x21225cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967277));
    // 0x212260: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x212260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x212264: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212264u;
    {
        const bool branch_taken_0x212264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212264u;
        // 0x212268: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212264) {
            ctx->pc = 0x212294u;
            goto label_212294;
        }
    }
    ctx->pc = 0x21226Cu;
    // 0x21226c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x21226cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212270: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x212270u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x212274: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x212274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212278: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x212278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21227c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x21227cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x212280: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x212280u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x212284: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x212284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x212288: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x212288u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_21228c:
    // 0x21228c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x21228cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x212290: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x212290u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_212294:
    // 0x212294: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x212294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x212298: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x212298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x21229c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21229Cu;
    {
        const bool branch_taken_0x21229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2122A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21229Cu;
        // 0x2122a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21229c) {
            ctx->pc = 0x2122ACu;
            goto label_2122ac;
        }
    }
    ctx->pc = 0x2122A4u;
    // 0x2122a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2122a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2122a8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2122a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2122ac:
    // 0x2122ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2122acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2122b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2122b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2122b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2122b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2122b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2122bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2122BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2122C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122BCu;
        // 0x2122c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2122BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2122C4u;
}
