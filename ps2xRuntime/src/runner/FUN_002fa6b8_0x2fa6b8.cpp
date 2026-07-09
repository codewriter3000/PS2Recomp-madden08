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

// Function: FUN_002fa6b8
// Address: 0x2fa6b8 - 0x2fa97c
void FUN_002fa6b8_0x2fa6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fa6b8_0x2fa6b8");
#endif

    switch (ctx->pc) {
        case 0x2fa6b8u: goto label_2fa6b8;
        case 0x2fa6bcu: goto label_2fa6bc;
        case 0x2fa6c0u: goto label_2fa6c0;
        case 0x2fa6c4u: goto label_2fa6c4;
        case 0x2fa6c8u: goto label_2fa6c8;
        case 0x2fa6ccu: goto label_2fa6cc;
        case 0x2fa6d0u: goto label_2fa6d0;
        case 0x2fa6d4u: goto label_2fa6d4;
        case 0x2fa6d8u: goto label_2fa6d8;
        case 0x2fa6dcu: goto label_2fa6dc;
        case 0x2fa6e0u: goto label_2fa6e0;
        case 0x2fa6e4u: goto label_2fa6e4;
        case 0x2fa6e8u: goto label_2fa6e8;
        case 0x2fa6ecu: goto label_2fa6ec;
        case 0x2fa6f0u: goto label_2fa6f0;
        case 0x2fa6f4u: goto label_2fa6f4;
        case 0x2fa6f8u: goto label_2fa6f8;
        case 0x2fa6fcu: goto label_2fa6fc;
        case 0x2fa700u: goto label_2fa700;
        case 0x2fa704u: goto label_2fa704;
        case 0x2fa708u: goto label_2fa708;
        case 0x2fa70cu: goto label_2fa70c;
        case 0x2fa710u: goto label_2fa710;
        case 0x2fa714u: goto label_2fa714;
        case 0x2fa718u: goto label_2fa718;
        case 0x2fa71cu: goto label_2fa71c;
        case 0x2fa720u: goto label_2fa720;
        case 0x2fa724u: goto label_2fa724;
        case 0x2fa728u: goto label_2fa728;
        case 0x2fa72cu: goto label_2fa72c;
        case 0x2fa730u: goto label_2fa730;
        case 0x2fa734u: goto label_2fa734;
        case 0x2fa738u: goto label_2fa738;
        case 0x2fa73cu: goto label_2fa73c;
        case 0x2fa740u: goto label_2fa740;
        case 0x2fa744u: goto label_2fa744;
        case 0x2fa748u: goto label_2fa748;
        case 0x2fa74cu: goto label_2fa74c;
        case 0x2fa750u: goto label_2fa750;
        case 0x2fa754u: goto label_2fa754;
        case 0x2fa758u: goto label_2fa758;
        case 0x2fa75cu: goto label_2fa75c;
        case 0x2fa760u: goto label_2fa760;
        case 0x2fa764u: goto label_2fa764;
        case 0x2fa768u: goto label_2fa768;
        case 0x2fa76cu: goto label_2fa76c;
        case 0x2fa770u: goto label_2fa770;
        case 0x2fa774u: goto label_2fa774;
        case 0x2fa778u: goto label_2fa778;
        case 0x2fa77cu: goto label_2fa77c;
        case 0x2fa780u: goto label_2fa780;
        case 0x2fa784u: goto label_2fa784;
        case 0x2fa788u: goto label_2fa788;
        case 0x2fa78cu: goto label_2fa78c;
        case 0x2fa790u: goto label_2fa790;
        case 0x2fa794u: goto label_2fa794;
        case 0x2fa798u: goto label_2fa798;
        case 0x2fa79cu: goto label_2fa79c;
        case 0x2fa7a0u: goto label_2fa7a0;
        case 0x2fa7a4u: goto label_2fa7a4;
        case 0x2fa7a8u: goto label_2fa7a8;
        case 0x2fa7acu: goto label_2fa7ac;
        case 0x2fa7b0u: goto label_2fa7b0;
        case 0x2fa7b4u: goto label_2fa7b4;
        case 0x2fa7b8u: goto label_2fa7b8;
        case 0x2fa7bcu: goto label_2fa7bc;
        case 0x2fa7c0u: goto label_2fa7c0;
        case 0x2fa7c4u: goto label_2fa7c4;
        case 0x2fa7c8u: goto label_2fa7c8;
        case 0x2fa7ccu: goto label_2fa7cc;
        case 0x2fa7d0u: goto label_2fa7d0;
        case 0x2fa7d4u: goto label_2fa7d4;
        case 0x2fa7d8u: goto label_2fa7d8;
        case 0x2fa7dcu: goto label_2fa7dc;
        case 0x2fa7e0u: goto label_2fa7e0;
        case 0x2fa7e4u: goto label_2fa7e4;
        case 0x2fa7e8u: goto label_2fa7e8;
        case 0x2fa7ecu: goto label_2fa7ec;
        case 0x2fa7f0u: goto label_2fa7f0;
        case 0x2fa7f4u: goto label_2fa7f4;
        case 0x2fa7f8u: goto label_2fa7f8;
        case 0x2fa7fcu: goto label_2fa7fc;
        case 0x2fa800u: goto label_2fa800;
        case 0x2fa804u: goto label_2fa804;
        case 0x2fa808u: goto label_2fa808;
        case 0x2fa80cu: goto label_2fa80c;
        case 0x2fa810u: goto label_2fa810;
        case 0x2fa814u: goto label_2fa814;
        case 0x2fa818u: goto label_2fa818;
        case 0x2fa81cu: goto label_2fa81c;
        case 0x2fa820u: goto label_2fa820;
        case 0x2fa824u: goto label_2fa824;
        case 0x2fa828u: goto label_2fa828;
        case 0x2fa82cu: goto label_2fa82c;
        case 0x2fa830u: goto label_2fa830;
        case 0x2fa834u: goto label_2fa834;
        case 0x2fa838u: goto label_2fa838;
        case 0x2fa83cu: goto label_2fa83c;
        case 0x2fa840u: goto label_2fa840;
        case 0x2fa844u: goto label_2fa844;
        case 0x2fa848u: goto label_2fa848;
        case 0x2fa84cu: goto label_2fa84c;
        case 0x2fa850u: goto label_2fa850;
        case 0x2fa854u: goto label_2fa854;
        case 0x2fa858u: goto label_2fa858;
        case 0x2fa85cu: goto label_2fa85c;
        case 0x2fa860u: goto label_2fa860;
        case 0x2fa864u: goto label_2fa864;
        case 0x2fa868u: goto label_2fa868;
        case 0x2fa86cu: goto label_2fa86c;
        case 0x2fa870u: goto label_2fa870;
        case 0x2fa874u: goto label_2fa874;
        case 0x2fa878u: goto label_2fa878;
        case 0x2fa87cu: goto label_2fa87c;
        case 0x2fa880u: goto label_2fa880;
        case 0x2fa884u: goto label_2fa884;
        case 0x2fa888u: goto label_2fa888;
        case 0x2fa88cu: goto label_2fa88c;
        case 0x2fa890u: goto label_2fa890;
        case 0x2fa894u: goto label_2fa894;
        case 0x2fa898u: goto label_2fa898;
        case 0x2fa89cu: goto label_2fa89c;
        case 0x2fa8a0u: goto label_2fa8a0;
        case 0x2fa8a4u: goto label_2fa8a4;
        case 0x2fa8a8u: goto label_2fa8a8;
        case 0x2fa8acu: goto label_2fa8ac;
        case 0x2fa8b0u: goto label_2fa8b0;
        case 0x2fa8b4u: goto label_2fa8b4;
        case 0x2fa8b8u: goto label_2fa8b8;
        case 0x2fa8bcu: goto label_2fa8bc;
        case 0x2fa8c0u: goto label_2fa8c0;
        case 0x2fa8c4u: goto label_2fa8c4;
        case 0x2fa8c8u: goto label_2fa8c8;
        case 0x2fa8ccu: goto label_2fa8cc;
        case 0x2fa8d0u: goto label_2fa8d0;
        case 0x2fa8d4u: goto label_2fa8d4;
        case 0x2fa8d8u: goto label_2fa8d8;
        case 0x2fa8dcu: goto label_2fa8dc;
        case 0x2fa8e0u: goto label_2fa8e0;
        case 0x2fa8e4u: goto label_2fa8e4;
        case 0x2fa8e8u: goto label_2fa8e8;
        case 0x2fa8ecu: goto label_2fa8ec;
        case 0x2fa8f0u: goto label_2fa8f0;
        case 0x2fa8f4u: goto label_2fa8f4;
        case 0x2fa8f8u: goto label_2fa8f8;
        case 0x2fa8fcu: goto label_2fa8fc;
        case 0x2fa900u: goto label_2fa900;
        case 0x2fa904u: goto label_2fa904;
        case 0x2fa908u: goto label_2fa908;
        case 0x2fa90cu: goto label_2fa90c;
        case 0x2fa910u: goto label_2fa910;
        case 0x2fa914u: goto label_2fa914;
        case 0x2fa918u: goto label_2fa918;
        case 0x2fa91cu: goto label_2fa91c;
        case 0x2fa920u: goto label_2fa920;
        case 0x2fa924u: goto label_2fa924;
        case 0x2fa928u: goto label_2fa928;
        case 0x2fa92cu: goto label_2fa92c;
        case 0x2fa930u: goto label_2fa930;
        case 0x2fa934u: goto label_2fa934;
        case 0x2fa938u: goto label_2fa938;
        case 0x2fa93cu: goto label_2fa93c;
        case 0x2fa940u: goto label_2fa940;
        case 0x2fa944u: goto label_2fa944;
        case 0x2fa948u: goto label_2fa948;
        case 0x2fa94cu: goto label_2fa94c;
        case 0x2fa950u: goto label_2fa950;
        case 0x2fa954u: goto label_2fa954;
        case 0x2fa958u: goto label_2fa958;
        case 0x2fa95cu: goto label_2fa95c;
        case 0x2fa960u: goto label_2fa960;
        case 0x2fa964u: goto label_2fa964;
        case 0x2fa968u: goto label_2fa968;
        case 0x2fa96cu: goto label_2fa96c;
        case 0x2fa970u: goto label_2fa970;
        case 0x2fa974u: goto label_2fa974;
        case 0x2fa978u: goto label_2fa978;
        default: break;
    }

    ctx->pc = 0x2fa6b8u;

label_2fa6b8:
    // 0x2fa6b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2fa6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2fa6bc:
    // 0x2fa6bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2fa6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2fa6c0:
    // 0x2fa6c0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2fa6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2fa6c4:
    // 0x2fa6c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fa6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fa6c8:
    // 0x2fa6c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2fa6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2fa6cc:
    // 0x2fa6cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2fa6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2fa6d0:
    // 0x2fa6d0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2fa6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2fa6d4:
    // 0x2fa6d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2fa6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2fa6d8:
    // 0x2fa6d8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
label_2fa6dc:
    if (ctx->pc == 0x2FA6DCu) {
        ctx->pc = 0x2FA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6D8u;
        // 0x2fa6dc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA6E0u;
        goto label_2fa6e0;
    }
    ctx->pc = 0x2FA6D8u;
    {
        const bool branch_taken_0x2fa6d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6D8u;
        // 0x2fa6dc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa6d8) {
            ctx->pc = 0x2FA6ECu;
            goto label_2fa6ec;
        }
    }
    ctx->pc = 0x2FA6E0u;
label_2fa6e0:
    // 0x2fa6e0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa6e4:
    // 0x2fa6e4: 0x1000009c  b           . + 4 + (0x9C << 2)
label_2fa6e8:
    if (ctx->pc == 0x2FA6E8u) {
        ctx->pc = 0x2FA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6E4u;
        // 0x2fa6e8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA6ECu;
        goto label_2fa6ec;
    }
    ctx->pc = 0x2FA6E4u;
    {
        const bool branch_taken_0x2fa6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA6E4u;
        // 0x2fa6e8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa6e4) {
            ctx->pc = 0x2FA958u;
            goto label_2fa958;
        }
    }
    ctx->pc = 0x2FA6ECu;
label_2fa6ec:
    // 0x2fa6ec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fa6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fa6f0:
    // 0x2fa6f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa6f4:
    // 0x2fa6f4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2fa6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2fa6f8:
    // 0x2fa6f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2fa6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa6fc:
    // 0x2fa6fc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2fa6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2fa700:
    // 0x2fa700: 0x24a58cd0  addiu       $a1, $a1, -0x7330
    ctx->pc = 0x2fa700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937808));
label_2fa704:
    // 0x2fa704: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2fa704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fa708:
    // 0x2fa708: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2fa708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2fa70c:
    // 0x2fa70c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2fa70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa710:
    // 0x2fa710: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x2fa710u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_2fa714:
    // 0x2fa714: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2fa714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2fa718:
    // 0x2fa718: 0xc0c81fc  jal         func_3207F0
label_2fa71c:
    if (ctx->pc == 0x2FA71Cu) {
        ctx->pc = 0x2FA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA718u;
        // 0x2fa71c: 0x8c74fffc  lw          $s4, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA720u;
        goto label_2fa720;
    }
    ctx->pc = 0x2FA718u;
    SET_GPR_U32(ctx, 31, 0x2FA720u);
    ctx->pc = 0x2FA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA718u;
    // 0x2fa71c: 0x8c74fffc  lw          $s4, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2FA718u, 0x2FA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA720u;
label_2fa720:
    // 0x2fa720: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2fa720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2fa724:
    // 0x2fa724: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2fa724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2fa728:
    // 0x2fa728: 0x24a58cd8  addiu       $a1, $a1, -0x7328
    ctx->pc = 0x2fa728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937816));
label_2fa72c:
    // 0x2fa72c: 0xc0c81fc  jal         func_3207F0
label_2fa730:
    if (ctx->pc == 0x2FA730u) {
        ctx->pc = 0x2FA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA72Cu;
        // 0x2fa730: 0x26900008  addiu       $s0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA734u;
        goto label_2fa734;
    }
    ctx->pc = 0x2FA72Cu;
    SET_GPR_U32(ctx, 31, 0x2FA734u);
    ctx->pc = 0x2FA730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA72Cu;
    // 0x2fa730: 0x26900008  addiu       $s0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2FA72Cu, 0x2FA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA734u;
label_2fa734:
    // 0x2fa734: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2fa734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fa738:
    // 0x2fa738: 0xc0c45ce  jal         func_311738
label_2fa73c:
    if (ctx->pc == 0x2FA73Cu) {
        ctx->pc = 0x2FA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA738u;
        // 0x2fa73c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA740u;
        goto label_2fa740;
    }
    ctx->pc = 0x2FA738u;
    SET_GPR_U32(ctx, 31, 0x2FA740u);
    ctx->pc = 0x2FA73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA738u;
    // 0x2fa73c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FA738u, 0x2FA740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA740u;
label_2fa740:
    // 0x2fa740: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fa740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa744:
    // 0x2fa744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fa744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa748:
    // 0x2fa748: 0xc0c45ce  jal         func_311738
label_2fa74c:
    if (ctx->pc == 0x2FA74Cu) {
        ctx->pc = 0x2FA74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA748u;
        // 0x2fa74c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA750u;
        goto label_2fa750;
    }
    ctx->pc = 0x2FA748u;
    SET_GPR_U32(ctx, 31, 0x2FA750u);
    ctx->pc = 0x2FA74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA748u;
    // 0x2fa74c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FA748u, 0x2FA750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA750u;
label_2fa750:
    // 0x2fa750: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x2fa750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fa754:
    // 0x2fa754: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x2fa754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_2fa758:
    // 0x2fa758: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2fa758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fa75c:
    // 0x2fa75c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_2fa760:
    if (ctx->pc == 0x2FA760u) {
        ctx->pc = 0x2FA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA75Cu;
        // 0x2fa760: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA764u;
        goto label_2fa764;
    }
    ctx->pc = 0x2FA75Cu;
    {
        const bool branch_taken_0x2fa75c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA75Cu;
        // 0x2fa760: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa75c) {
            ctx->pc = 0x2FA788u;
            goto label_2fa788;
        }
    }
    ctx->pc = 0x2FA764u;
label_2fa764:
    // 0x2fa764: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2fa764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2fa768:
    // 0x2fa768: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x2fa768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_2fa76c:
    // 0x2fa76c: 0x0  nop
    ctx->pc = 0x2fa76cu;
    // NOP
label_2fa770:
    // 0x2fa770: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2fa770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa774:
    // 0x2fa774: 0xc0c4a20  jal         func_312880
label_2fa778:
    if (ctx->pc == 0x2FA778u) {
        ctx->pc = 0x2FA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA774u;
        // 0x2fa778: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA77Cu;
        goto label_2fa77c;
    }
    ctx->pc = 0x2FA774u;
    SET_GPR_U32(ctx, 31, 0x2FA77Cu);
    ctx->pc = 0x2FA778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA774u;
    // 0x2fa778: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312880u, 0x2FA774u, 0x2FA77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA77Cu;
label_2fa77c:
    // 0x2fa77c: 0x8e310044  lw          $s1, 0x44($s1)
    ctx->pc = 0x2fa77cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2fa780:
    // 0x2fa780: 0x1620fffb  bnez        $s1, . + 4 + (-0x5 << 2)
label_2fa784:
    if (ctx->pc == 0x2FA784u) {
        ctx->pc = 0x2FA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA780u;
        // 0x2fa784: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA788u;
        goto label_2fa788;
    }
    ctx->pc = 0x2FA780u;
    {
        const bool branch_taken_0x2fa780 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA780u;
        // 0x2fa784: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa780) {
            ctx->pc = 0x2FA770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fa770;
        }
    }
    ctx->pc = 0x2FA788u;
label_2fa788:
    // 0x2fa788: 0x8e662cc0  lw          $a2, 0x2CC0($s3)
    ctx->pc = 0x2fa788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11456)));
label_2fa78c:
    // 0x2fa78c: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2fa790:
    if (ctx->pc == 0x2FA790u) {
        ctx->pc = 0x2FA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA78Cu;
        // 0x2fa790: 0xc7b40030  lwc1        $f20, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA794u;
        goto label_2fa794;
    }
    ctx->pc = 0x2FA78Cu;
    {
        const bool branch_taken_0x2fa78c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA78Cu;
        // 0x2fa790: 0xc7b40030  lwc1        $f20, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa78c) {
            ctx->pc = 0x2FA7FCu;
            goto label_2fa7fc;
        }
    }
    ctx->pc = 0x2FA794u;
label_2fa794:
    // 0x2fa794: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2fa794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fa798:
    // 0x2fa798: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa79c:
    // 0x2fa79c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2fa79cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2fa7a0:
    // 0x2fa7a0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fa7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fa7a4:
    // 0x2fa7a4: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2fa7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fa7a8:
    // 0x2fa7a8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fa7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fa7ac:
    // 0x2fa7ac: 0xae652cc0  sw          $a1, 0x2CC0($s3)
    ctx->pc = 0x2fa7acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11456), GPR_U32(ctx, 5));
label_2fa7b0:
    // 0x2fa7b0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2fa7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2fa7b4:
    // 0x2fa7b4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2fa7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2fa7b8:
    // 0x2fa7b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2fa7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2fa7bc:
    // 0x2fa7bc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fa7bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fa7c0:
    // 0x2fa7c0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fa7c4:
    if (ctx->pc == 0x2FA7C4u) {
        ctx->pc = 0x2FA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA7C0u;
        // 0x2fa7c4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA7C8u;
        goto label_2fa7c8;
    }
    ctx->pc = 0x2FA7C0u;
    {
        const bool branch_taken_0x2fa7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa7c0) {
            ctx->pc = 0x2FA7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA7C0u;
            // 0x2fa7c4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA7DCu;
            goto label_2fa7dc;
        }
    }
    ctx->pc = 0x2FA7C8u;
label_2fa7c8:
    // 0x2fa7c8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fa7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fa7cc:
    // 0x2fa7cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fa7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fa7d0:
    // 0x2fa7d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fa7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fa7d4:
    // 0x2fa7d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fa7d8:
    if (ctx->pc == 0x2FA7D8u) {
        ctx->pc = 0x2FA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA7D4u;
        // 0x2fa7d8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA7DCu;
        goto label_2fa7dc;
    }
    ctx->pc = 0x2FA7D4u;
    {
        const bool branch_taken_0x2fa7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA7D4u;
        // 0x2fa7d8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa7d4) {
            ctx->pc = 0x2FA7F0u;
            goto label_2fa7f0;
        }
    }
    ctx->pc = 0x2FA7DCu;
label_2fa7dc:
    // 0x2fa7dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fa7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fa7e0:
    // 0x2fa7e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fa7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fa7e4:
    // 0x2fa7e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fa7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fa7e8:
    // 0x2fa7e8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2fa7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2fa7ec:
    // 0x2fa7ec: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2fa7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2fa7f0:
    // 0x2fa7f0: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x2fa7f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_2fa7f4:
    // 0x2fa7f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fa7f8:
    if (ctx->pc == 0x2FA7F8u) {
        ctx->pc = 0x2FA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA7F4u;
        // 0x2fa7f8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA7FCu;
        goto label_2fa7fc;
    }
    ctx->pc = 0x2FA7F4u;
    {
        const bool branch_taken_0x2fa7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA7F4u;
        // 0x2fa7f8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa7f4) {
            ctx->pc = 0x2FA830u;
            goto label_2fa830;
        }
    }
    ctx->pc = 0x2FA7FCu;
label_2fa7fc:
    // 0x2fa7fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa800:
    // 0x2fa800: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fa800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fa804:
    // 0x2fa804: 0x40f809  jalr        $v0
label_2fa808:
    if (ctx->pc == 0x2FA808u) {
        ctx->pc = 0x2FA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA804u;
        // 0x2fa808: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA80Cu;
        goto label_2fa80c;
    }
    ctx->pc = 0x2FA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FA80Cu);
        ctx->pc = 0x2FA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA804u;
        // 0x2fa808: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA804u, 0x2FA80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA80Cu;
label_2fa80c:
    // 0x2fa80c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fa80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa810:
    // 0x2fa810: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2fa810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2fa814:
    // 0x2fa814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fa814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa818:
    // 0x2fa818: 0xc0ca318  jal         func_328C60
label_2fa81c:
    if (ctx->pc == 0x2FA81Cu) {
        ctx->pc = 0x2FA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA818u;
        // 0x2fa81c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA820u;
        goto label_2fa820;
    }
    ctx->pc = 0x2FA818u;
    SET_GPR_U32(ctx, 31, 0x2FA820u);
    ctx->pc = 0x2FA81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA818u;
    // 0x2fa81c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FA818u, 0x2FA820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA820u;
label_2fa820:
    // 0x2fa820: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fa820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fa824:
    // 0x2fa824: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2fa824u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2fa828:
    // 0x2fa828: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2fa828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2fa82c:
    // 0x2fa82c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fa82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fa830:
    // 0x2fa830: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x2fa830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_2fa834:
    // 0x2fa834: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2fa834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fa838:
    // 0x2fa838: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fa838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fa83c:
    // 0x2fa83c: 0xc0c450e  jal         func_311438
label_2fa840:
    if (ctx->pc == 0x2FA840u) {
        ctx->pc = 0x2FA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA83Cu;
        // 0x2fa840: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA844u;
        goto label_2fa844;
    }
    ctx->pc = 0x2FA83Cu;
    SET_GPR_U32(ctx, 31, 0x2FA844u);
    ctx->pc = 0x2FA840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA83Cu;
    // 0x2fa840: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2FA83Cu, 0x2FA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA844u;
label_2fa844:
    // 0x2fa844: 0x8e662cc0  lw          $a2, 0x2CC0($s3)
    ctx->pc = 0x2fa844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11456)));
label_2fa848:
    // 0x2fa848: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2fa84c:
    if (ctx->pc == 0x2FA84Cu) {
        ctx->pc = 0x2FA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA848u;
        // 0x2fa84c: 0xc7b40034  lwc1        $f20, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA850u;
        goto label_2fa850;
    }
    ctx->pc = 0x2FA848u;
    {
        const bool branch_taken_0x2fa848 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA848u;
        // 0x2fa84c: 0xc7b40034  lwc1        $f20, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa848) {
            ctx->pc = 0x2FA8B4u;
            goto label_2fa8b4;
        }
    }
    ctx->pc = 0x2FA850u;
label_2fa850:
    // 0x2fa850: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2fa850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fa854:
    // 0x2fa854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa858:
    // 0x2fa858: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2fa858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2fa85c:
    // 0x2fa85c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fa85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fa860:
    // 0x2fa860: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2fa860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fa864:
    // 0x2fa864: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fa864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fa868:
    // 0x2fa868: 0xae652cc0  sw          $a1, 0x2CC0($s3)
    ctx->pc = 0x2fa868u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11456), GPR_U32(ctx, 5));
label_2fa86c:
    // 0x2fa86c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2fa86cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2fa870:
    // 0x2fa870: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2fa870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2fa874:
    // 0x2fa874: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2fa874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2fa878:
    // 0x2fa878: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fa878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fa87c:
    // 0x2fa87c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fa880:
    if (ctx->pc == 0x2FA880u) {
        ctx->pc = 0x2FA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA87Cu;
        // 0x2fa880: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA884u;
        goto label_2fa884;
    }
    ctx->pc = 0x2FA87Cu;
    {
        const bool branch_taken_0x2fa87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa87c) {
            ctx->pc = 0x2FA880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FA87Cu;
            // 0x2fa880: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FA898u;
            goto label_2fa898;
        }
    }
    ctx->pc = 0x2FA884u;
label_2fa884:
    // 0x2fa884: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fa884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fa888:
    // 0x2fa888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fa888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fa88c:
    // 0x2fa88c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fa88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fa890:
    // 0x2fa890: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fa894:
    if (ctx->pc == 0x2FA894u) {
        ctx->pc = 0x2FA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA890u;
        // 0x2fa894: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA898u;
        goto label_2fa898;
    }
    ctx->pc = 0x2FA890u;
    {
        const bool branch_taken_0x2fa890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA890u;
        // 0x2fa894: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa890) {
            ctx->pc = 0x2FA8ACu;
            goto label_2fa8ac;
        }
    }
    ctx->pc = 0x2FA898u;
label_2fa898:
    // 0x2fa898: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fa898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fa89c:
    // 0x2fa89c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fa89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fa8a0:
    // 0x2fa8a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fa8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fa8a4:
    // 0x2fa8a4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2fa8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2fa8a8:
    // 0x2fa8a8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2fa8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2fa8ac:
    // 0x2fa8ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fa8b0:
    if (ctx->pc == 0x2FA8B0u) {
        ctx->pc = 0x2FA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8ACu;
        // 0x2fa8b0: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA8B4u;
        goto label_2fa8b4;
    }
    ctx->pc = 0x2FA8ACu;
    {
        const bool branch_taken_0x2fa8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8ACu;
        // 0x2fa8b0: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa8ac) {
            ctx->pc = 0x2FA8E8u;
            goto label_2fa8e8;
        }
    }
    ctx->pc = 0x2FA8B4u;
label_2fa8b4:
    // 0x2fa8b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fa8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fa8b8:
    // 0x2fa8b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fa8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fa8bc:
    // 0x2fa8bc: 0x40f809  jalr        $v0
label_2fa8c0:
    if (ctx->pc == 0x2FA8C0u) {
        ctx->pc = 0x2FA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8BCu;
        // 0x2fa8c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA8C4u;
        goto label_2fa8c4;
    }
    ctx->pc = 0x2FA8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FA8C4u);
        ctx->pc = 0x2FA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8BCu;
        // 0x2fa8c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA8BCu, 0x2FA8C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA8C4u;
label_2fa8c4:
    // 0x2fa8c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fa8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fa8c8:
    // 0x2fa8c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2fa8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2fa8cc:
    // 0x2fa8cc: 0xc0ca318  jal         func_328C60
label_2fa8d0:
    if (ctx->pc == 0x2FA8D0u) {
        ctx->pc = 0x2FA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8CCu;
        // 0x2fa8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA8D4u;
        goto label_2fa8d4;
    }
    ctx->pc = 0x2FA8CCu;
    SET_GPR_U32(ctx, 31, 0x2FA8D4u);
    ctx->pc = 0x2FA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8CCu;
    // 0x2fa8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FA8CCu, 0x2FA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8D4u;
label_2fa8d4:
    // 0x2fa8d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fa8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fa8d8:
    // 0x2fa8d8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2fa8d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2fa8dc:
    // 0x2fa8dc: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2fa8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2fa8e0:
    // 0x2fa8e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fa8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa8e4:
    // 0x2fa8e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fa8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fa8e8:
    // 0x2fa8e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fa8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fa8ec:
    // 0x2fa8ec: 0xc0c450e  jal         func_311438
label_2fa8f0:
    if (ctx->pc == 0x2FA8F0u) {
        ctx->pc = 0x2FA8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA8ECu;
        // 0x2fa8f0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA8F4u;
        goto label_2fa8f4;
    }
    ctx->pc = 0x2FA8ECu;
    SET_GPR_U32(ctx, 31, 0x2FA8F4u);
    ctx->pc = 0x2FA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8ECu;
    // 0x2fa8f0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2FA8ECu, 0x2FA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8F4u;
label_2fa8f4:
    // 0x2fa8f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fa8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fa8f8:
    // 0x2fa8f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2fa8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2fa8fc:
    // 0x2fa8fc: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2fa8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2fa900:
    // 0x2fa900: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa900u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa904:
    // 0x2fa904: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa908:
    // 0x2fa908: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa90c:
    // 0x2fa90c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa910:
    if (ctx->pc == 0x2FA910u) {
        ctx->pc = 0x2FA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA90Cu;
        // 0x2fa910: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA914u;
        goto label_2fa914;
    }
    ctx->pc = 0x2FA90Cu;
    {
        const bool branch_taken_0x2fa90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA90Cu;
        // 0x2fa910: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa90c) {
            ctx->pc = 0x2FA928u;
            goto label_2fa928;
        }
    }
    ctx->pc = 0x2FA914u;
label_2fa914:
    // 0x2fa914: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa918:
    // 0x2fa918: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa91c:
    // 0x2fa91c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa920:
    // 0x2fa920: 0xa0f809  jalr        $a1
label_2fa924:
    if (ctx->pc == 0x2FA924u) {
        ctx->pc = 0x2FA928u;
        goto label_2fa928;
    }
    ctx->pc = 0x2FA920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA928u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA920u, 0x2FA928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA928u;
label_2fa928:
    // 0x2fa928: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fa928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa92c:
    // 0x2fa92c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa92cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa930:
    // 0x2fa930: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa934:
    // 0x2fa934: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa938:
    // 0x2fa938: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa93c:
    if (ctx->pc == 0x2FA93Cu) {
        ctx->pc = 0x2FA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA938u;
        // 0x2fa93c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA940u;
        goto label_2fa940;
    }
    ctx->pc = 0x2FA938u;
    {
        const bool branch_taken_0x2fa938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA938u;
        // 0x2fa93c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa938) {
            ctx->pc = 0x2FA954u;
            goto label_2fa954;
        }
    }
    ctx->pc = 0x2FA940u;
label_2fa940:
    // 0x2fa940: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa944:
    // 0x2fa944: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa948:
    // 0x2fa948: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa94c:
    // 0x2fa94c: 0xa0f809  jalr        $a1
label_2fa950:
    if (ctx->pc == 0x2FA950u) {
        ctx->pc = 0x2FA954u;
        goto label_2fa954;
    }
    ctx->pc = 0x2FA94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA954u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA94Cu, 0x2FA954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA954u;
label_2fa954:
    // 0x2fa954: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fa954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fa958:
    // 0x2fa958: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2fa958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fa95c:
    // 0x2fa95c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2fa95cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fa960:
    // 0x2fa960: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2fa960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fa964:
    // 0x2fa964: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2fa964u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fa968:
    // 0x2fa968: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2fa968u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fa96c:
    // 0x2fa96c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2fa96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2fa970:
    // 0x2fa970: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x2fa970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fa974:
    // 0x2fa974: 0x3e00008  jr          $ra
label_2fa978:
    if (ctx->pc == 0x2FA978u) {
        ctx->pc = 0x2FA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA974u;
        // 0x2fa978: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA97Cu;
        goto label_fallthrough_0x2fa974;
    }
    ctx->pc = 0x2FA974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA974u;
        // 0x2fa978: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fa974:
    ctx->pc = 0x2FA97Cu;
}
