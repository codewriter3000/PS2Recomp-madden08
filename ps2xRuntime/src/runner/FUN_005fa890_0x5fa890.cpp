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

// Function: FUN_005fa890
// Address: 0x5fa890 - 0x5faaf0
void FUN_005fa890_0x5fa890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fa890_0x5fa890");
#endif

    switch (ctx->pc) {
        case 0x5fa8bcu: goto label_5fa8bc;
        case 0x5fa8ccu: goto label_5fa8cc;
        case 0x5fa8e8u: goto label_5fa8e8;
        case 0x5fa8fcu: goto label_5fa8fc;
        case 0x5fa908u: goto label_5fa908;
        case 0x5fa978u: goto label_5fa978;
        case 0x5fa994u: goto label_5fa994;
        case 0x5faa08u: goto label_5faa08;
        case 0x5faa14u: goto label_5faa14;
        case 0x5faa24u: goto label_5faa24;
        case 0x5faa30u: goto label_5faa30;
        case 0x5faa8cu: goto label_5faa8c;
        case 0x5faa94u: goto label_5faa94;
        case 0x5faaa8u: goto label_5faaa8;
        case 0x5faabcu: goto label_5faabc;
        case 0x5faaccu: goto label_5faacc;
        default: break;
    }

    ctx->pc = 0x5fa890u;

    // 0x5fa890: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x5fa890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x5fa894: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x5fa894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x5fa898: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x5fa898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x5fa89c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5fa89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8a0: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x5fa8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x5fa8a4: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x5fa8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x5fa8a8: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x5fa8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x5fa8ac: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x5fa8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x5fa8b0: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x5fa8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x5fa8b4: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FA8B4u;
    SET_GPR_U32(ctx, 31, 0x5FA8BCu);
    ctx->pc = 0x5FA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA8B4u;
    // 0x5fa8b8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FA8B4u, 0x5FA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA8BCu;
label_5fa8bc:
    // 0x5fa8bc: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x5FA8BCu;
    {
        const bool branch_taken_0x5fa8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA8BCu;
        // 0x5fa8c0: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa8bc) {
            ctx->pc = 0x5FAAD0u;
            goto label_5faad0;
        }
    }
    ctx->pc = 0x5FA8C4u;
    // 0x5fa8c4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA8C4u;
    SET_GPR_U32(ctx, 31, 0x5FA8CCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA8C4u, 0x5FA8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA8CCu;
label_5fa8cc:
    // 0x5fa8cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fa8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8d0: 0x1240007e  beqz        $s2, . + 4 + (0x7E << 2)
    ctx->pc = 0x5FA8D0u;
    {
        const bool branch_taken_0x5fa8d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA8D0u;
        // 0x5fa8d4: 0x27b00180  addiu       $s0, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa8d0) {
            ctx->pc = 0x5FAACCu;
            goto label_5faacc;
        }
    }
    ctx->pc = 0x5FA8D8u;
    // 0x5fa8d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fa8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fa8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8e0: 0xc184082  jal         func_610208
    ctx->pc = 0x5FA8E0u;
    SET_GPR_U32(ctx, 31, 0x5FA8E8u);
    ctx->pc = 0x5FA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA8E0u;
    // 0x5fa8e4: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x5FA8E0u, 0x5FA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA8E8u;
label_5fa8e8:
    // 0x5fa8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fa8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8ec: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5fa8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5fa8f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5fa8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa8f4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FA8F4u;
    SET_GPR_U32(ctx, 31, 0x5FA8FCu);
    ctx->pc = 0x5FA8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA8F4u;
    // 0x5fa8f8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FA8F4u, 0x5FA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA8FCu;
label_5fa8fc:
    // 0x5fa8fc: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5fa8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fa900: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FA900u;
    SET_GPR_U32(ctx, 31, 0x5FA908u);
    ctx->pc = 0x5FA904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA900u;
    // 0x5fa904: 0xc7ad0180  lwc1        $f13, 0x180($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FA900u, 0x5FA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA908u;
label_5fa908:
    // 0x5fa908: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x5fa908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5fa90c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5fa90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5fa910: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5fa910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5fa914: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5fa914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5fa918: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fa918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fa91c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x5fa91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5fa920: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5fa920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5fa924: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5fa924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5fa928: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5FA928u;
    {
        const bool branch_taken_0x5fa928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa928) {
            ctx->pc = 0x5FA92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA928u;
            // 0x5fa92c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA930u;
            goto label_5fa930;
        }
    }
    ctx->pc = 0x5FA930u;
label_5fa930:
    // 0x5fa930: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fa930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa934: 0x0  nop
    ctx->pc = 0x5fa934u;
    // NOP
    // 0x5fa938: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fa938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fa93c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fa93cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fa940: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fa940u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5fa944: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5fa944u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5fa948: 0x204001a  div         $zero, $s0, $a0
    ctx->pc = 0x5fa948u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5fa94c: 0x1810  mfhi        $v1
    ctx->pc = 0x5fa94cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x5fa950: 0x28620017  slti        $v0, $v1, 0x17
    ctx->pc = 0x5fa950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x5fa954: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FA954u;
    {
        const bool branch_taken_0x5fa954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa954) {
            ctx->pc = 0x5FA958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA954u;
            // 0x5fa958: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA964u;
            goto label_5fa964;
        }
    }
    ctx->pc = 0x5FA95Cu;
    // 0x5fa95c: 0x2602002d  addiu       $v0, $s0, 0x2D
    ctx->pc = 0x5fa95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
    // 0x5fa960: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x5fa960u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5fa964:
    // 0x5fa964: 0x2e020169  sltiu       $v0, $s0, 0x169
    ctx->pc = 0x5fa964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)361) ? 1 : 0);
    // 0x5fa968: 0x50400059  beql        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x5FA968u;
    {
        const bool branch_taken_0x5fa968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa968) {
            ctx->pc = 0x5FA96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA968u;
            // 0x5fa96c: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAAD0u;
            goto label_5faad0;
        }
    }
    ctx->pc = 0x5FA970u;
    // 0x5fa970: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FA970u;
    SET_GPR_U32(ctx, 31, 0x5FA978u);
    ctx->pc = 0x5FA974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA970u;
    // 0x5fa974: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FA970u, 0x5FA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA978u;
label_5fa978:
    // 0x5fa978: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x5fa978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fa97c: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x5fa97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x5fa980: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5fa980u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa984: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x5fa984u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fa988: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x5fa988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x5fa98c: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FA98Cu;
    SET_GPR_U32(ctx, 31, 0x5FA994u);
    ctx->pc = 0x5FA990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA98Cu;
    // 0x5fa990: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FA98Cu, 0x5FA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA994u;
label_5fa994:
    // 0x5fa994: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x5fa994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5fa998: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5fa998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5fa99c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fa99cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fa9a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa9a4: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x5fa9a4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5fa9a8: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5fa9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5fa9ac: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x5fa9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x5fa9b0: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x5fa9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x5fa9b4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5FA9B4u;
    {
        const bool branch_taken_0x5fa9b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa9b4) {
            ctx->pc = 0x5FA9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA9B4u;
            // 0x5fa9b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA9BCu;
            goto label_5fa9bc;
        }
    }
    ctx->pc = 0x5FA9BCu;
label_5fa9bc:
    // 0x5fa9bc: 0x2012  mflo        $a0
    ctx->pc = 0x5fa9bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x5fa9c0: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x5fa9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5fa9c4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5FA9C4u;
    {
        const bool branch_taken_0x5fa9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA9C4u;
        // 0x5fa9c8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa9c4) {
            ctx->pc = 0x5FAA78u;
            goto label_5faa78;
        }
    }
    ctx->pc = 0x5FA9CCu;
    // 0x5fa9cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5fa9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5fa9d0: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x5fa9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x5fa9d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fa9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fa9d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fa9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fa9dc: 0x800008  jr          $a0
    ctx->pc = 0x5FA9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FA9E4u: goto label_5fa9e4;
            case 0x5FA9ECu: goto label_5fa9ec;
            case 0x5FA9F4u: goto label_5fa9f4;
            case 0x5FAA58u: goto label_5faa58;
            case 0x5FAA60u: goto label_5faa60;
            case 0x5FAA68u: goto label_5faa68;
            case 0x5FAA70u: goto label_5faa70;
            case 0x5FAA78u: goto label_5faa78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA9DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FA9E4u;
label_5fa9e4:
    // 0x5fa9e4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5FA9E4u;
    {
        const bool branch_taken_0x5fa9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA9E4u;
        // 0x5fa9e8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa9e4) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FA9ECu;
label_5fa9ec:
    // 0x5fa9ec: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5FA9ECu;
    {
        const bool branch_taken_0x5fa9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA9ECu;
        // 0x5fa9f0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa9ec) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FA9F4u;
label_5fa9f4:
    // 0x5fa9f4: 0x27b00170  addiu       $s0, $sp, 0x170
    ctx->pc = 0x5fa9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x5fa9f8: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x5fa9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5fa9fc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5fa9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faa00: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FAA00u;
    SET_GPR_U32(ctx, 31, 0x5FAA08u);
    ctx->pc = 0x5FAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAA00u;
    // 0x5faa04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FAA00u, 0x5FAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA08u;
label_5faa08:
    // 0x5faa08: 0xc7ac0174  lwc1        $f12, 0x174($sp)
    ctx->pc = 0x5faa08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5faa0c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAA0Cu;
    SET_GPR_U32(ctx, 31, 0x5FAA14u);
    ctx->pc = 0x5FAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAA0Cu;
    // 0x5faa10: 0xc7ad0170  lwc1        $f13, 0x170($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAA0Cu, 0x5FAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA14u;
label_5faa14:
    // 0x5faa14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5faa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faa18: 0x8e2601c8  lw          $a2, 0x1C8($s1)
    ctx->pc = 0x5faa18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5faa1c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5FAA1Cu;
    SET_GPR_U32(ctx, 31, 0x5FAA24u);
    ctx->pc = 0x5FAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAA1Cu;
    // 0x5faa20: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5FAA1Cu, 0x5FAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA24u;
label_5faa24:
    // 0x5faa24: 0xc7ac0174  lwc1        $f12, 0x174($sp)
    ctx->pc = 0x5faa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5faa28: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAA28u;
    SET_GPR_U32(ctx, 31, 0x5FAA30u);
    ctx->pc = 0x5FAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAA28u;
    // 0x5faa2c: 0xc7ad0170  lwc1        $f13, 0x170($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAA28u, 0x5FAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA30u;
label_5faa30:
    // 0x5faa30: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5faa30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5faa34: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x5faa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x5faa38: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5faa38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5faa3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5faa3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5faa40: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5faa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5faa44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5faa44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5faa48: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FAA48u;
    {
        const bool branch_taken_0x5faa48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA48u;
        // 0x5faa4c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa48) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA50u;
    // 0x5faa50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FAA50u;
    {
        const bool branch_taken_0x5faa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA50u;
        // 0x5faa54: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa50) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA58u;
label_5faa58:
    // 0x5faa58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FAA58u;
    {
        const bool branch_taken_0x5faa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA58u;
        // 0x5faa5c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa58) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA60u;
label_5faa60:
    // 0x5faa60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FAA60u;
    {
        const bool branch_taken_0x5faa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA60u;
        // 0x5faa64: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa60) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA68u;
label_5faa68:
    // 0x5faa68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5FAA68u;
    {
        const bool branch_taken_0x5faa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA68u;
        // 0x5faa6c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa68) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA70u;
label_5faa70:
    // 0x5faa70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FAA70u;
    {
        const bool branch_taken_0x5faa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAA70u;
        // 0x5faa74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faa70) {
            ctx->pc = 0x5FAA7Cu;
            goto label_5faa7c;
        }
    }
    ctx->pc = 0x5FAA78u;
label_5faa78:
    // 0x5faa78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5faa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5faa7c:
    // 0x5faa7c: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x5faa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x5faa80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5faa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faa84: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FAA84u;
    SET_GPR_U32(ctx, 31, 0x5FAA8Cu);
    ctx->pc = 0x5FAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAA84u;
    // 0x5faa88: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FAA84u, 0x5FAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA8Cu;
label_5faa8c:
    // 0x5faa8c: 0xc127aae  jal         func_49EAB8
    ctx->pc = 0x5FAA8Cu;
    SET_GPR_U32(ctx, 31, 0x5FAA94u);
    ctx->pc = 0x49EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB8u, 0x5FAA8Cu, 0x5FAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAA94u;
label_5faa94:
    // 0x5faa94: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5faa94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5faa98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5faa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faa9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5faa9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5faaa0: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FAAA0u;
    SET_GPR_U32(ctx, 31, 0x5FAAA8u);
    ctx->pc = 0x5FAAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAAA0u;
    // 0x5faaa4: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FAAA0u, 0x5FAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAAA8u;
label_5faaa8:
    // 0x5faaa8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FAAA8u;
    {
        const bool branch_taken_0x5faaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAAA8u;
        // 0x5faaac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faaa8) {
            ctx->pc = 0x5FAACCu;
            goto label_5faacc;
        }
    }
    ctx->pc = 0x5FAAB0u;
    // 0x5faab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5faab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faab4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FAAB4u;
    SET_GPR_U32(ctx, 31, 0x5FAABCu);
    ctx->pc = 0x5FAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAAB4u;
    // 0x5faab8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FAAB4u, 0x5FAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAABCu;
label_5faabc:
    // 0x5faabc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5faabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faac0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5faac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faac4: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FAAC4u;
    SET_GPR_U32(ctx, 31, 0x5FAACCu);
    ctx->pc = 0x5FAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAAC4u;
    // 0x5faac8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FAAC4u, 0x5FAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAACCu;
label_5faacc:
    // 0x5faacc: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x5faaccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_5faad0:
    // 0x5faad0: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x5faad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5faad4: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x5faad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5faad8: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x5faad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5faadc: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x5faadcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5faae0: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x5faae0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5faae4: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x5faae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5faae8: 0x3e00008  jr          $ra
    ctx->pc = 0x5FAAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAAE8u;
        // 0x5faaec: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FAAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FAAF0u;
}
