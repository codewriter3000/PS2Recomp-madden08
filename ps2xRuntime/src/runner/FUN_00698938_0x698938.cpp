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

// Function: FUN_00698938
// Address: 0x698938 - 0x698a20
void FUN_00698938_0x698938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00698938_0x698938");
#endif

    switch (ctx->pc) {
        case 0x698968u: goto label_698968;
        case 0x6989acu: goto label_6989ac;
        case 0x6989d8u: goto label_6989d8;
        case 0x698a08u: goto label_698a08;
        default: break;
    }

    ctx->pc = 0x698938u;

    // 0x698938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x698938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69893c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x69893cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x698940: 0x24833878  addiu       $v1, $a0, 0x3878
    ctx->pc = 0x698940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 14456));
    // 0x698944: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x698944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x698948: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x698948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69894c: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x69894cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x698950: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x698950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x698954: 0x24660090  addiu       $a2, $v1, 0x90
    ctx->pc = 0x698954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x698958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69895c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x69895cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698960: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x698960u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x933878u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933878u, _value); } while (0);
    // 0x698964: 0x0  nop
    ctx->pc = 0x698964u;
    // NOP
label_698968:
    // 0x698968: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x698968u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x69896c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x69896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x698970: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x698970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x698974: 0x0  nop
    ctx->pc = 0x698974u;
    // NOP
    // 0x698978: 0x0  nop
    ctx->pc = 0x698978u;
    // NOP
    // 0x69897c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69897Cu;
    {
        const bool branch_taken_0x69897c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69897c) {
            ctx->pc = 0x698980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69897Cu;
            // 0x698980: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698968;
        }
    }
    ctx->pc = 0x698984u;
    // 0x698984: 0x24f03908  addiu       $s0, $a3, 0x3908
    ctx->pc = 0x698984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 14600));
    // 0x698988: 0x8ce63908  lw          $a2, 0x3908($a3)
    ctx->pc = 0x698988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 14600)));
    // 0x69898c: 0x24913878  addiu       $s1, $a0, 0x3878
    ctx->pc = 0x69898cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 14456));
    // 0x698990: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698994: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x698994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x698998: 0x24a5f028  addiu       $a1, $a1, -0xFD8
    ctx->pc = 0x698998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963240));
    // 0x69899c: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x69899cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6989a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6989a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6989a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6989A4u;
    SET_GPR_U32(ctx, 31, 0x6989ACu);
    ctx->pc = 0x6989A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6989A4u;
    // 0x6989a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6989A4u, 0x6989ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6989ACu;
label_6989ac:
    // 0x6989ac: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x6989acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6989b0: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6989B0u;
    {
        const bool branch_taken_0x6989b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6989B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6989B0u;
        // 0x6989b4: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6989b0) {
            ctx->pc = 0x6989D8u;
            goto label_6989d8;
        }
    }
    ctx->pc = 0x6989B8u;
    // 0x6989b8: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x6989b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x6989bc: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x6989bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x6989c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6989c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6989c4: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x6989c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x6989c8: 0x24a5f040  addiu       $a1, $a1, -0xFC0
    ctx->pc = 0x6989c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963264));
    // 0x6989cc: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x6989ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6989d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6989D0u;
    SET_GPR_U32(ctx, 31, 0x6989D8u);
    ctx->pc = 0x6989D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6989D0u;
    // 0x6989d4: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6989D0u, 0x6989D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6989D8u;
label_6989d8:
    // 0x6989d8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x6989d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6989dc: 0x18c0000a  blez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x6989DCu;
    {
        const bool branch_taken_0x6989dc = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x6989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6989DCu;
        // 0x6989e0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6989dc) {
            ctx->pc = 0x698A08u;
            goto label_698a08;
        }
    }
    ctx->pc = 0x6989E4u;
    // 0x6989e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x6989e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6989e8: 0x2441018  mult        $v0, $s2, $a0
    ctx->pc = 0x6989e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6989ec: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x6989ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x6989f0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6989f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6989f4: 0x24a5f050  addiu       $a1, $a1, -0xFB0
    ctx->pc = 0x6989f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963280));
    // 0x6989f8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x6989f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6989fc: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x6989fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x698a00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x698A00u;
    SET_GPR_U32(ctx, 31, 0x698A08u);
    ctx->pc = 0x698A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698A00u;
    // 0x698a04: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x698A00u, 0x698A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698A08u;
label_698a08:
    // 0x698a08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x698a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698a0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x698a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698a10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x698a10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x698a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x698a18: 0x3e00008  jr          $ra
    ctx->pc = 0x698A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698A18u;
        // 0x698a1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698A20u;
}
