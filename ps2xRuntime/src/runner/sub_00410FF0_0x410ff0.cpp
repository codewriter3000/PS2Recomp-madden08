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

// Function: sub_00410FF0
// Address: 0x410ff0 - 0x411178
void sub_00410FF0_0x410ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410FF0_0x410ff0");
#endif

    switch (ctx->pc) {
        case 0x411030u: goto label_411030;
        case 0x411054u: goto label_411054;
        case 0x411080u: goto label_411080;
        case 0x411158u: goto label_411158;
        default: break;
    }

    ctx->pc = 0x410ff0u;

    // 0x410ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x410ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x410ff4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x410ff4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410ffc: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x410ffcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x411000: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x411000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x411004: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x411004u;
    {
        const bool branch_taken_0x411004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411004u;
        // 0x411008: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411004) {
            ctx->pc = 0x411164u;
            goto label_411164;
        }
    }
    ctx->pc = 0x41100Cu;
    // 0x41100c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x41100cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x411010: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x411010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x411014: 0x24424880  addiu       $v0, $v0, 0x4880
    ctx->pc = 0x411014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18560));
    // 0x411018: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x411018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41101c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x41101cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x411020: 0x800008  jr          $a0
    ctx->pc = 0x411020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x411028u: goto label_411028;
            case 0x411078u: goto label_411078;
            case 0x4110ACu: goto label_4110ac;
            case 0x4110E0u: goto label_4110e0;
            case 0x4110F8u: goto label_4110f8;
            case 0x411160u: goto label_411160;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411020u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x411028u;
label_411028:
    // 0x411028: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411028u;
    {
        const bool branch_taken_0x411028 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x41102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411028u;
        // 0x41102c: 0xe6102a  slt         $v0, $a3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x411028) {
            ctx->pc = 0x41104Cu;
            goto label_41104c;
        }
    }
    ctx->pc = 0x411030u;
label_411030:
    // 0x411030: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x411030u;
    {
        const bool branch_taken_0x411030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411030u;
        // 0x411034: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411030) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x411038u;
    // 0x411038: 0x448a6000  mtc1        $t2, $f12
    ctx->pc = 0x411038u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41103c: 0x0  nop
    ctx->pc = 0x41103cu;
    // NOP
    // 0x411040: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x411040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x411044: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x411044u;
    {
        const bool branch_taken_0x411044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411044) {
            ctx->pc = 0x411150u;
            goto label_411150;
        }
    }
    ctx->pc = 0x41104Cu;
label_41104c:
    // 0x41104c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x41104Cu;
    {
        const bool branch_taken_0x41104c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41104Cu;
        // 0x411050: 0xc91023  subu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41104c) {
            ctx->pc = 0x411164u;
            goto label_411164;
        }
    }
    ctx->pc = 0x411054u;
label_411054:
    // 0x411054: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x411054u;
    {
        const bool branch_taken_0x411054 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x411054) {
            ctx->pc = 0x411058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x411054u;
            // 0x411058: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x41105Cu;
            goto label_41105c;
        }
    }
    ctx->pc = 0x41105Cu;
label_41105c:
    // 0x41105c: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x41105cu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x411060: 0x1012  mflo        $v0
    ctx->pc = 0x411060u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x411064: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x411064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x411068: 0x441002e  bgez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x411068u;
    {
        const bool branch_taken_0x411068 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x41106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411068u;
        // 0x41106c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411068) {
            ctx->pc = 0x411124u;
            goto label_411124;
        }
    }
    ctx->pc = 0x411070u;
    // 0x411070: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x411070u;
    {
        const bool branch_taken_0x411070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411070u;
        // 0x411074: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x411070) {
            ctx->pc = 0x41113Cu;
            goto label_41113c;
        }
    }
    ctx->pc = 0x411078u;
label_411078:
    // 0x411078: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411078u;
    {
        const bool branch_taken_0x411078 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x41107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411078u;
        // 0x41107c: 0xc7102a  slt         $v0, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x411078) {
            ctx->pc = 0x41109Cu;
            goto label_41109c;
        }
    }
    ctx->pc = 0x411080u;
label_411080:
    // 0x411080: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x411080u;
    {
        const bool branch_taken_0x411080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x411084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411080u;
        // 0x411084: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411080) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x411088u;
    // 0x411088: 0x448a6000  mtc1        $t2, $f12
    ctx->pc = 0x411088u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41108c: 0x0  nop
    ctx->pc = 0x41108cu;
    // NOP
    // 0x411090: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x411090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x411094: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x411094u;
    {
        const bool branch_taken_0x411094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411094) {
            ctx->pc = 0x411150u;
            goto label_411150;
        }
    }
    ctx->pc = 0x41109Cu;
label_41109c:
    // 0x41109c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x41109Cu;
    {
        const bool branch_taken_0x41109c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4110A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41109Cu;
        // 0x4110a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41109c) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x4110A4u;
    // 0x4110a4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x4110A4u;
    {
        const bool branch_taken_0x4110a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4110A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110A4u;
        // 0x4110a8: 0xc91023  subu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110a4) {
            ctx->pc = 0x411054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411054;
        }
    }
    ctx->pc = 0x4110ACu;
label_4110ac:
    // 0x4110ac: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4110ACu;
    {
        const bool branch_taken_0x4110ac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x4110ac) {
            ctx->pc = 0x4110D0u;
            goto label_4110d0;
        }
    }
    ctx->pc = 0x4110B4u;
    // 0x4110b4: 0x14c7002c  bne         $a2, $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x4110B4u;
    {
        const bool branch_taken_0x4110b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x4110B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110B4u;
        // 0x4110b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110b4) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x4110BCu;
    // 0x4110bc: 0x448a6000  mtc1        $t2, $f12
    ctx->pc = 0x4110bcu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4110c0: 0x0  nop
    ctx->pc = 0x4110c0u;
    // NOP
    // 0x4110c4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4110c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4110c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4110C8u;
    {
        const bool branch_taken_0x4110c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4110c8) {
            ctx->pc = 0x411150u;
            goto label_411150;
        }
    }
    ctx->pc = 0x4110D0u;
label_4110d0:
    // 0x4110d0: 0x14c70025  bne         $a2, $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x4110D0u;
    {
        const bool branch_taken_0x4110d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x4110D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110D0u;
        // 0x4110d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110d0) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x4110D8u;
    // 0x4110d8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x4110D8u;
    {
        const bool branch_taken_0x4110d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4110DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110D8u;
        // 0x4110dc: 0xc91023  subu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110d8) {
            ctx->pc = 0x411054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411054;
        }
    }
    ctx->pc = 0x4110E0u;
label_4110e0:
    // 0x4110e0: 0x1100ffe7  beqz        $t0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4110E0u;
    {
        const bool branch_taken_0x4110e0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4110E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110E0u;
        // 0x4110e4: 0xe6102a  slt         $v0, $a3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110e0) {
            ctx->pc = 0x411080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411080;
        }
    }
    ctx->pc = 0x4110E8u;
    // 0x4110e8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4110E8u;
    {
        const bool branch_taken_0x4110e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4110ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110E8u;
        // 0x4110ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110e8) {
            ctx->pc = 0x411168u;
            goto label_411168;
        }
    }
    ctx->pc = 0x4110F0u;
    // 0x4110f0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x4110F0u;
    {
        const bool branch_taken_0x4110f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4110F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110F0u;
        // 0x4110f4: 0xc91023  subu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110f0) {
            ctx->pc = 0x411054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411054;
        }
    }
    ctx->pc = 0x4110F8u;
label_4110f8:
    // 0x4110f8: 0x1100ffcd  beqz        $t0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x4110F8u;
    {
        const bool branch_taken_0x4110f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4110FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4110F8u;
        // 0x4110fc: 0xc7102a  slt         $v0, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4110f8) {
            ctx->pc = 0x411030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411030;
        }
    }
    ctx->pc = 0x411100u;
    // 0x411100: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x411100u;
    {
        const bool branch_taken_0x411100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411100u;
        // 0x411104: 0xc91023  subu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411100) {
            ctx->pc = 0x411164u;
            goto label_411164;
        }
    }
    ctx->pc = 0x411108u;
    // 0x411108: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x411108u;
    {
        const bool branch_taken_0x411108 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x411108) {
            ctx->pc = 0x41110Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x411108u;
            // 0x41110c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x411110u;
            goto label_411110;
        }
    }
    ctx->pc = 0x411110u;
label_411110:
    // 0x411110: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x411110u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x411114: 0x1012  mflo        $v0
    ctx->pc = 0x411114u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x411118: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x411118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41111c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41111Cu;
    {
        const bool branch_taken_0x41111c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x411120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41111Cu;
        // 0x411120: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41111c) {
            ctx->pc = 0x411138u;
            goto label_411138;
        }
    }
    ctx->pc = 0x411124u;
label_411124:
    // 0x411124: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x411124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x411128: 0x0  nop
    ctx->pc = 0x411128u;
    // NOP
    // 0x41112c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x41112cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x411130: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x411130u;
    {
        const bool branch_taken_0x411130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411130) {
            ctx->pc = 0x411150u;
            goto label_411150;
        }
    }
    ctx->pc = 0x411138u;
label_411138:
    // 0x411138: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_41113c:
    // 0x41113c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x41113cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411140: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x411140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x411144: 0x0  nop
    ctx->pc = 0x411144u;
    // NOP
    // 0x411148: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x411148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41114c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x41114cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_411150:
    // 0x411150: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x411150u;
    SET_GPR_U32(ctx, 31, 0x411158u);
    ctx->pc = 0x411154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411150u;
    // 0x411154: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x411150u, 0x411158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411158u;
label_411158:
    // 0x411158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x411158u;
    {
        const bool branch_taken_0x411158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411158u;
        // 0x41115c: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411158) {
            ctx->pc = 0x411164u;
            goto label_411164;
        }
    }
    ctx->pc = 0x411160u;
label_411160:
    // 0x411160: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x411160u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_411164:
    // 0x411164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x411164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_411168:
    // 0x411168: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x411168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41116c: 0x3e00008  jr          $ra
    ctx->pc = 0x41116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41116Cu;
        // 0x411170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411174u;
    // 0x411174: 0x0  nop
    ctx->pc = 0x411174u;
    // NOP
}
