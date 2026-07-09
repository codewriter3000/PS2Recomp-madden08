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

// Function: FUN_003eeb88
// Address: 0x3eeb88 - 0x3eefbc
void FUN_003eeb88_0x3eeb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eeb88_0x3eeb88");
#endif

    switch (ctx->pc) {
        case 0x3eeb88u: goto label_3eeb88;
        case 0x3eeb8cu: goto label_3eeb8c;
        case 0x3eeb90u: goto label_3eeb90;
        case 0x3eeb94u: goto label_3eeb94;
        case 0x3eeb98u: goto label_3eeb98;
        case 0x3eeb9cu: goto label_3eeb9c;
        case 0x3eeba0u: goto label_3eeba0;
        case 0x3eeba4u: goto label_3eeba4;
        case 0x3eeba8u: goto label_3eeba8;
        case 0x3eebacu: goto label_3eebac;
        case 0x3eebb0u: goto label_3eebb0;
        case 0x3eebb4u: goto label_3eebb4;
        case 0x3eebb8u: goto label_3eebb8;
        case 0x3eebbcu: goto label_3eebbc;
        case 0x3eebc0u: goto label_3eebc0;
        case 0x3eebc4u: goto label_3eebc4;
        case 0x3eebc8u: goto label_3eebc8;
        case 0x3eebccu: goto label_3eebcc;
        case 0x3eebd0u: goto label_3eebd0;
        case 0x3eebd4u: goto label_3eebd4;
        case 0x3eebd8u: goto label_3eebd8;
        case 0x3eebdcu: goto label_3eebdc;
        case 0x3eebe0u: goto label_3eebe0;
        case 0x3eebe4u: goto label_3eebe4;
        case 0x3eebe8u: goto label_3eebe8;
        case 0x3eebecu: goto label_3eebec;
        case 0x3eebf0u: goto label_3eebf0;
        case 0x3eebf4u: goto label_3eebf4;
        case 0x3eebf8u: goto label_3eebf8;
        case 0x3eebfcu: goto label_3eebfc;
        case 0x3eec00u: goto label_3eec00;
        case 0x3eec04u: goto label_3eec04;
        case 0x3eec08u: goto label_3eec08;
        case 0x3eec0cu: goto label_3eec0c;
        case 0x3eec10u: goto label_3eec10;
        case 0x3eec14u: goto label_3eec14;
        case 0x3eec18u: goto label_3eec18;
        case 0x3eec1cu: goto label_3eec1c;
        case 0x3eec20u: goto label_3eec20;
        case 0x3eec24u: goto label_3eec24;
        case 0x3eec28u: goto label_3eec28;
        case 0x3eec2cu: goto label_3eec2c;
        case 0x3eec30u: goto label_3eec30;
        case 0x3eec34u: goto label_3eec34;
        case 0x3eec38u: goto label_3eec38;
        case 0x3eec3cu: goto label_3eec3c;
        case 0x3eec40u: goto label_3eec40;
        case 0x3eec44u: goto label_3eec44;
        case 0x3eec48u: goto label_3eec48;
        case 0x3eec4cu: goto label_3eec4c;
        case 0x3eec50u: goto label_3eec50;
        case 0x3eec54u: goto label_3eec54;
        case 0x3eec58u: goto label_3eec58;
        case 0x3eec5cu: goto label_3eec5c;
        case 0x3eec60u: goto label_3eec60;
        case 0x3eec64u: goto label_3eec64;
        case 0x3eec68u: goto label_3eec68;
        case 0x3eec6cu: goto label_3eec6c;
        case 0x3eec70u: goto label_3eec70;
        case 0x3eec74u: goto label_3eec74;
        case 0x3eec78u: goto label_3eec78;
        case 0x3eec7cu: goto label_3eec7c;
        case 0x3eec80u: goto label_3eec80;
        case 0x3eec84u: goto label_3eec84;
        case 0x3eec88u: goto label_3eec88;
        case 0x3eec8cu: goto label_3eec8c;
        case 0x3eec90u: goto label_3eec90;
        case 0x3eec94u: goto label_3eec94;
        case 0x3eec98u: goto label_3eec98;
        case 0x3eec9cu: goto label_3eec9c;
        case 0x3eeca0u: goto label_3eeca0;
        case 0x3eeca4u: goto label_3eeca4;
        case 0x3eeca8u: goto label_3eeca8;
        case 0x3eecacu: goto label_3eecac;
        case 0x3eecb0u: goto label_3eecb0;
        case 0x3eecb4u: goto label_3eecb4;
        case 0x3eecb8u: goto label_3eecb8;
        case 0x3eecbcu: goto label_3eecbc;
        case 0x3eecc0u: goto label_3eecc0;
        case 0x3eecc4u: goto label_3eecc4;
        case 0x3eecc8u: goto label_3eecc8;
        case 0x3eecccu: goto label_3eeccc;
        case 0x3eecd0u: goto label_3eecd0;
        case 0x3eecd4u: goto label_3eecd4;
        case 0x3eecd8u: goto label_3eecd8;
        case 0x3eecdcu: goto label_3eecdc;
        case 0x3eece0u: goto label_3eece0;
        case 0x3eece4u: goto label_3eece4;
        case 0x3eece8u: goto label_3eece8;
        case 0x3eececu: goto label_3eecec;
        case 0x3eecf0u: goto label_3eecf0;
        case 0x3eecf4u: goto label_3eecf4;
        case 0x3eecf8u: goto label_3eecf8;
        case 0x3eecfcu: goto label_3eecfc;
        case 0x3eed00u: goto label_3eed00;
        case 0x3eed04u: goto label_3eed04;
        case 0x3eed08u: goto label_3eed08;
        case 0x3eed0cu: goto label_3eed0c;
        case 0x3eed10u: goto label_3eed10;
        case 0x3eed14u: goto label_3eed14;
        case 0x3eed18u: goto label_3eed18;
        case 0x3eed1cu: goto label_3eed1c;
        case 0x3eed20u: goto label_3eed20;
        case 0x3eed24u: goto label_3eed24;
        case 0x3eed28u: goto label_3eed28;
        case 0x3eed2cu: goto label_3eed2c;
        case 0x3eed30u: goto label_3eed30;
        case 0x3eed34u: goto label_3eed34;
        case 0x3eed38u: goto label_3eed38;
        case 0x3eed3cu: goto label_3eed3c;
        case 0x3eed40u: goto label_3eed40;
        case 0x3eed44u: goto label_3eed44;
        case 0x3eed48u: goto label_3eed48;
        case 0x3eed4cu: goto label_3eed4c;
        case 0x3eed50u: goto label_3eed50;
        case 0x3eed54u: goto label_3eed54;
        case 0x3eed58u: goto label_3eed58;
        case 0x3eed5cu: goto label_3eed5c;
        case 0x3eed60u: goto label_3eed60;
        case 0x3eed64u: goto label_3eed64;
        case 0x3eed68u: goto label_3eed68;
        case 0x3eed6cu: goto label_3eed6c;
        case 0x3eed70u: goto label_3eed70;
        case 0x3eed74u: goto label_3eed74;
        case 0x3eed78u: goto label_3eed78;
        case 0x3eed7cu: goto label_3eed7c;
        case 0x3eed80u: goto label_3eed80;
        case 0x3eed84u: goto label_3eed84;
        case 0x3eed88u: goto label_3eed88;
        case 0x3eed8cu: goto label_3eed8c;
        case 0x3eed90u: goto label_3eed90;
        case 0x3eed94u: goto label_3eed94;
        case 0x3eed98u: goto label_3eed98;
        case 0x3eed9cu: goto label_3eed9c;
        case 0x3eeda0u: goto label_3eeda0;
        case 0x3eeda4u: goto label_3eeda4;
        case 0x3eeda8u: goto label_3eeda8;
        case 0x3eedacu: goto label_3eedac;
        case 0x3eedb0u: goto label_3eedb0;
        case 0x3eedb4u: goto label_3eedb4;
        case 0x3eedb8u: goto label_3eedb8;
        case 0x3eedbcu: goto label_3eedbc;
        case 0x3eedc0u: goto label_3eedc0;
        case 0x3eedc4u: goto label_3eedc4;
        case 0x3eedc8u: goto label_3eedc8;
        case 0x3eedccu: goto label_3eedcc;
        case 0x3eedd0u: goto label_3eedd0;
        case 0x3eedd4u: goto label_3eedd4;
        case 0x3eedd8u: goto label_3eedd8;
        case 0x3eeddcu: goto label_3eeddc;
        case 0x3eede0u: goto label_3eede0;
        case 0x3eede4u: goto label_3eede4;
        case 0x3eede8u: goto label_3eede8;
        case 0x3eedecu: goto label_3eedec;
        case 0x3eedf0u: goto label_3eedf0;
        case 0x3eedf4u: goto label_3eedf4;
        case 0x3eedf8u: goto label_3eedf8;
        case 0x3eedfcu: goto label_3eedfc;
        case 0x3eee00u: goto label_3eee00;
        case 0x3eee04u: goto label_3eee04;
        case 0x3eee08u: goto label_3eee08;
        case 0x3eee0cu: goto label_3eee0c;
        case 0x3eee10u: goto label_3eee10;
        case 0x3eee14u: goto label_3eee14;
        case 0x3eee18u: goto label_3eee18;
        case 0x3eee1cu: goto label_3eee1c;
        case 0x3eee20u: goto label_3eee20;
        case 0x3eee24u: goto label_3eee24;
        case 0x3eee28u: goto label_3eee28;
        case 0x3eee2cu: goto label_3eee2c;
        case 0x3eee30u: goto label_3eee30;
        case 0x3eee34u: goto label_3eee34;
        case 0x3eee38u: goto label_3eee38;
        case 0x3eee3cu: goto label_3eee3c;
        case 0x3eee40u: goto label_3eee40;
        case 0x3eee44u: goto label_3eee44;
        case 0x3eee48u: goto label_3eee48;
        case 0x3eee4cu: goto label_3eee4c;
        case 0x3eee50u: goto label_3eee50;
        case 0x3eee54u: goto label_3eee54;
        case 0x3eee58u: goto label_3eee58;
        case 0x3eee5cu: goto label_3eee5c;
        case 0x3eee60u: goto label_3eee60;
        case 0x3eee64u: goto label_3eee64;
        case 0x3eee68u: goto label_3eee68;
        case 0x3eee6cu: goto label_3eee6c;
        case 0x3eee70u: goto label_3eee70;
        case 0x3eee74u: goto label_3eee74;
        case 0x3eee78u: goto label_3eee78;
        case 0x3eee7cu: goto label_3eee7c;
        case 0x3eee80u: goto label_3eee80;
        case 0x3eee84u: goto label_3eee84;
        case 0x3eee88u: goto label_3eee88;
        case 0x3eee8cu: goto label_3eee8c;
        case 0x3eee90u: goto label_3eee90;
        case 0x3eee94u: goto label_3eee94;
        case 0x3eee98u: goto label_3eee98;
        case 0x3eee9cu: goto label_3eee9c;
        case 0x3eeea0u: goto label_3eeea0;
        case 0x3eeea4u: goto label_3eeea4;
        case 0x3eeea8u: goto label_3eeea8;
        case 0x3eeeacu: goto label_3eeeac;
        case 0x3eeeb0u: goto label_3eeeb0;
        case 0x3eeeb4u: goto label_3eeeb4;
        case 0x3eeeb8u: goto label_3eeeb8;
        case 0x3eeebcu: goto label_3eeebc;
        case 0x3eeec0u: goto label_3eeec0;
        case 0x3eeec4u: goto label_3eeec4;
        case 0x3eeec8u: goto label_3eeec8;
        case 0x3eeeccu: goto label_3eeecc;
        case 0x3eeed0u: goto label_3eeed0;
        case 0x3eeed4u: goto label_3eeed4;
        case 0x3eeed8u: goto label_3eeed8;
        case 0x3eeedcu: goto label_3eeedc;
        case 0x3eeee0u: goto label_3eeee0;
        case 0x3eeee4u: goto label_3eeee4;
        case 0x3eeee8u: goto label_3eeee8;
        case 0x3eeeecu: goto label_3eeeec;
        case 0x3eeef0u: goto label_3eeef0;
        case 0x3eeef4u: goto label_3eeef4;
        case 0x3eeef8u: goto label_3eeef8;
        case 0x3eeefcu: goto label_3eeefc;
        case 0x3eef00u: goto label_3eef00;
        case 0x3eef04u: goto label_3eef04;
        case 0x3eef08u: goto label_3eef08;
        case 0x3eef0cu: goto label_3eef0c;
        case 0x3eef10u: goto label_3eef10;
        case 0x3eef14u: goto label_3eef14;
        case 0x3eef18u: goto label_3eef18;
        case 0x3eef1cu: goto label_3eef1c;
        case 0x3eef20u: goto label_3eef20;
        case 0x3eef24u: goto label_3eef24;
        case 0x3eef28u: goto label_3eef28;
        case 0x3eef2cu: goto label_3eef2c;
        case 0x3eef30u: goto label_3eef30;
        case 0x3eef34u: goto label_3eef34;
        case 0x3eef38u: goto label_3eef38;
        case 0x3eef3cu: goto label_3eef3c;
        case 0x3eef40u: goto label_3eef40;
        case 0x3eef44u: goto label_3eef44;
        case 0x3eef48u: goto label_3eef48;
        case 0x3eef4cu: goto label_3eef4c;
        case 0x3eef50u: goto label_3eef50;
        case 0x3eef54u: goto label_3eef54;
        case 0x3eef58u: goto label_3eef58;
        case 0x3eef5cu: goto label_3eef5c;
        case 0x3eef60u: goto label_3eef60;
        case 0x3eef64u: goto label_3eef64;
        case 0x3eef68u: goto label_3eef68;
        case 0x3eef6cu: goto label_3eef6c;
        case 0x3eef70u: goto label_3eef70;
        case 0x3eef74u: goto label_3eef74;
        case 0x3eef78u: goto label_3eef78;
        case 0x3eef7cu: goto label_3eef7c;
        case 0x3eef80u: goto label_3eef80;
        case 0x3eef84u: goto label_3eef84;
        case 0x3eef88u: goto label_3eef88;
        case 0x3eef8cu: goto label_3eef8c;
        case 0x3eef90u: goto label_3eef90;
        case 0x3eef94u: goto label_3eef94;
        case 0x3eef98u: goto label_3eef98;
        case 0x3eef9cu: goto label_3eef9c;
        case 0x3eefa0u: goto label_3eefa0;
        case 0x3eefa4u: goto label_3eefa4;
        case 0x3eefa8u: goto label_3eefa8;
        case 0x3eefacu: goto label_3eefac;
        case 0x3eefb0u: goto label_3eefb0;
        case 0x3eefb4u: goto label_3eefb4;
        case 0x3eefb8u: goto label_3eefb8;
        default: break;
    }

    ctx->pc = 0x3eeb88u;

label_3eeb88:
    // 0x3eeb88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3eeb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3eeb8c:
    // 0x3eeb8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3eeb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3eeb90:
    // 0x3eeb90: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3eeb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3eeb94:
    // 0x3eeb94: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3eeb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3eeb98:
    // 0x3eeb98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3eeb98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb9c:
    // 0x3eeb9c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3eeb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3eeba0:
    // 0x3eeba0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3eeba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3eeba4:
    // 0x3eeba4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3eeba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3eeba8:
    // 0x3eeba8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3eeba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3eebac:
    // 0x3eebac: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3eebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3eebb0:
    // 0x3eebb0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3eebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3eebb4:
    // 0x3eebb4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3eebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3eebb8:
    // 0x3eebb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3eebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3eebbc:
    // 0x3eebbc: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x3eebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
label_3eebc0:
    // 0x3eebc0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x3eebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3eebc4:
    // 0x3eebc4: 0x146200f1  bne         $v1, $v0, . + 4 + (0xF1 << 2)
label_3eebc8:
    if (ctx->pc == 0x3EEBC8u) {
        ctx->pc = 0x3EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBC4u;
        // 0x3eebc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBCCu;
        goto label_3eebcc;
    }
    ctx->pc = 0x3EEBC4u;
    {
        const bool branch_taken_0x3eebc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBC4u;
        // 0x3eebc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebc4) {
            ctx->pc = 0x3EEF8Cu;
            goto label_3eef8c;
        }
    }
    ctx->pc = 0x3EEBCCu;
label_3eebcc:
    // 0x3eebcc: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x3eebccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
label_3eebd0:
    // 0x3eebd0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3eebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3eebd4:
    // 0x3eebd4: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_3eebd8:
    if (ctx->pc == 0x3EEBD8u) {
        ctx->pc = 0x3EEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBD4u;
        // 0x3eebd8: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBDCu;
        goto label_3eebdc;
    }
    ctx->pc = 0x3EEBD4u;
    {
        const bool branch_taken_0x3eebd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBD4u;
        // 0x3eebd8: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebd4) {
            ctx->pc = 0x3EEC3Cu;
            goto label_3eec3c;
        }
    }
    ctx->pc = 0x3EEBDCu;
label_3eebdc:
    // 0x3eebdc: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3eebdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3eebe0:
    // 0x3eebe0: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
label_3eebe4:
    if (ctx->pc == 0x3EEBE4u) {
        ctx->pc = 0x3EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE0u;
        // 0x3eebe4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBE8u;
        goto label_3eebe8;
    }
    ctx->pc = 0x3EEBE0u;
    {
        const bool branch_taken_0x3eebe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE0u;
        // 0x3eebe4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebe0) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEBE8u;
label_3eebe8:
    // 0x3eebe8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3eebec:
    if (ctx->pc == 0x3EEBECu) {
        ctx->pc = 0x3EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE8u;
        // 0x3eebec: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEBF0u;
        goto label_3eebf0;
    }
    ctx->pc = 0x3EEBE8u;
    {
        const bool branch_taken_0x3eebe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBE8u;
        // 0x3eebec: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebe8) {
            ctx->pc = 0x3EEC08u;
            goto label_3eec08;
        }
    }
    ctx->pc = 0x3EEBF0u;
label_3eebf0:
    // 0x3eebf0: 0x3c026462  lui         $v0, 0x6462
    ctx->pc = 0x3eebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
label_3eebf4:
    // 0x3eebf4: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3eebf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3eebf8:
    // 0x3eebf8: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
label_3eebfc:
    if (ctx->pc == 0x3EEBFCu) {
        ctx->pc = 0x3EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBF8u;
        // 0x3eebfc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC00u;
        goto label_3eec00;
    }
    ctx->pc = 0x3EEBF8u;
    {
        const bool branch_taken_0x3eebf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEBF8u;
        // 0x3eebfc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eebf8) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC00u;
label_3eec00:
    // 0x3eec00: 0x10000071  b           . + 4 + (0x71 << 2)
label_3eec04:
    if (ctx->pc == 0x3EEC04u) {
        ctx->pc = 0x3EEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC00u;
        // 0x3eec04: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC08u;
        goto label_3eec08;
    }
    ctx->pc = 0x3EEC00u;
    {
        const bool branch_taken_0x3eec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC00u;
        // 0x3eec04: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec00) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC08u;
label_3eec08:
    // 0x3eec08: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3eec08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3eec0c:
    // 0x3eec0c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_3eec10:
    if (ctx->pc == 0x3EEC10u) {
        ctx->pc = 0x3EEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC0Cu;
        // 0x3eec10: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC14u;
        goto label_3eec14;
    }
    ctx->pc = 0x3EEC0Cu;
    {
        const bool branch_taken_0x3eec0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC0Cu;
        // 0x3eec10: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec0c) {
            ctx->pc = 0x3EEC30u;
            goto label_3eec30;
        }
    }
    ctx->pc = 0x3EEC14u;
label_3eec14:
    // 0x3eec14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3eec18:
    if (ctx->pc == 0x3EEC18u) {
        ctx->pc = 0x3EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC14u;
        // 0x3eec18: 0x3c02756c  lui         $v0, 0x756C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC1Cu;
        goto label_3eec1c;
    }
    ctx->pc = 0x3EEC14u;
    {
        const bool branch_taken_0x3eec14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC14u;
        // 0x3eec18: 0x3c02756c  lui         $v0, 0x756C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30060 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec14) {
            ctx->pc = 0x3EEC28u;
            goto label_3eec28;
        }
    }
    ctx->pc = 0x3EEC1Cu;
label_3eec1c:
    // 0x3eec1c: 0x3c027374  lui         $v0, 0x7374
    ctx->pc = 0x3eec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
label_3eec20:
    // 0x3eec20: 0x10000069  b           . + 4 + (0x69 << 2)
label_3eec24:
    if (ctx->pc == 0x3EEC24u) {
        ctx->pc = 0x3EEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC20u;
        // 0x3eec24: 0x34427274  ori         $v0, $v0, 0x7274 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC28u;
        goto label_3eec28;
    }
    ctx->pc = 0x3EEC20u;
    {
        const bool branch_taken_0x3eec20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC20u;
        // 0x3eec24: 0x34427274  ori         $v0, $v0, 0x7274 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec20) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC28u;
label_3eec28:
    // 0x3eec28: 0x10000067  b           . + 4 + (0x67 << 2)
label_3eec2c:
    if (ctx->pc == 0x3EEC2Cu) {
        ctx->pc = 0x3EEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC28u;
        // 0x3eec2c: 0x34427374  ori         $v0, $v0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC30u;
        goto label_3eec30;
    }
    ctx->pc = 0x3EEC28u;
    {
        const bool branch_taken_0x3eec28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC28u;
        // 0x3eec2c: 0x34427374  ori         $v0, $v0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec28) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC30u;
label_3eec30:
    // 0x3eec30: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3eec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3eec34:
    // 0x3eec34: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_3eec38:
    if (ctx->pc == 0x3EEC38u) {
        ctx->pc = 0x3EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC34u;
        // 0x3eec38: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC3Cu;
        goto label_3eec3c;
    }
    ctx->pc = 0x3EEC34u;
    {
        const bool branch_taken_0x3eec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC34u;
        // 0x3eec38: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec34) {
            ctx->pc = 0x3EEF5Cu;
            goto label_3eef5c;
        }
    }
    ctx->pc = 0x3EEC3Cu;
label_3eec3c:
    // 0x3eec3c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eec40:
    // 0x3eec40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eec40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eec44:
    // 0x3eec44: 0xc0f7284  jal         func_3DCA10
label_3eec48:
    if (ctx->pc == 0x3EEC48u) {
        ctx->pc = 0x3EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC44u;
        // 0x3eec48: 0x24a51830  addiu       $a1, $a1, 0x1830 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC4Cu;
        goto label_3eec4c;
    }
    ctx->pc = 0x3EEC44u;
    SET_GPR_U32(ctx, 31, 0x3EEC4Cu);
    ctx->pc = 0x3EEC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC44u;
    // 0x3eec48: 0x24a51830  addiu       $a1, $a1, 0x1830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEC44u, 0x3EEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC4Cu;
label_3eec4c:
    // 0x3eec4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec50:
    // 0x3eec50: 0xc0f73f0  jal         func_3DCFC0
label_3eec54:
    if (ctx->pc == 0x3EEC54u) {
        ctx->pc = 0x3EEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC50u;
        // 0x3eec54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC58u;
        goto label_3eec58;
    }
    ctx->pc = 0x3EEC50u;
    SET_GPR_U32(ctx, 31, 0x3EEC58u);
    ctx->pc = 0x3EEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC50u;
    // 0x3eec54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEC50u, 0x3EEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC58u;
label_3eec58:
    // 0x3eec58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3eec58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec5c:
    // 0x3eec5c: 0x600005a  bltz        $s0, . + 4 + (0x5A << 2)
label_3eec60:
    if (ctx->pc == 0x3EEC60u) {
        ctx->pc = 0x3EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC5Cu;
        // 0x3eec60: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC64u;
        goto label_3eec64;
    }
    ctx->pc = 0x3EEC5Cu;
    {
        const bool branch_taken_0x3eec5c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3EEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC5Cu;
        // 0x3eec60: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec5c) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC64u;
label_3eec64:
    // 0x3eec64: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x3eec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_3eec68:
    // 0x3eec68: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3eec68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3eec6c:
    // 0x3eec6c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_3eec70:
    if (ctx->pc == 0x3EEC70u) {
        ctx->pc = 0x3EEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC6Cu;
        // 0x3eec70: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC74u;
        goto label_3eec74;
    }
    ctx->pc = 0x3EEC6Cu;
    {
        const bool branch_taken_0x3eec6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC6Cu;
        // 0x3eec70: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eec6c) {
            ctx->pc = 0x3EEDC8u;
            goto label_3eedc8;
        }
    }
    ctx->pc = 0x3EEC74u;
label_3eec74:
    // 0x3eec74: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x3eec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_3eec78:
    // 0x3eec78: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x3eec78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eec7c:
    // 0x3eec7c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eec80:
    // 0x3eec80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eec80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eec84:
    // 0x3eec84: 0x24a51838  addiu       $a1, $a1, 0x1838
    ctx->pc = 0x3eec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6200));
label_3eec88:
    // 0x3eec88: 0xc0f7284  jal         func_3DCA10
label_3eec8c:
    if (ctx->pc == 0x3EEC8Cu) {
        ctx->pc = 0x3EEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC88u;
        // 0x3eec8c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC90u;
        goto label_3eec90;
    }
    ctx->pc = 0x3EEC88u;
    SET_GPR_U32(ctx, 31, 0x3EEC90u);
    ctx->pc = 0x3EEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC88u;
    // 0x3eec8c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEC88u, 0x3EEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC90u;
label_3eec90:
    // 0x3eec90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eec90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eec94:
    // 0x3eec94: 0xc0f73f0  jal         func_3DCFC0
label_3eec98:
    if (ctx->pc == 0x3EEC98u) {
        ctx->pc = 0x3EEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEC94u;
        // 0x3eec98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEC9Cu;
        goto label_3eec9c;
    }
    ctx->pc = 0x3EEC94u;
    SET_GPR_U32(ctx, 31, 0x3EEC9Cu);
    ctx->pc = 0x3EEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEC94u;
    // 0x3eec98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEC94u, 0x3EEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEC9Cu;
label_3eec9c:
    // 0x3eec9c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x3eec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3eeca0:
    // 0x3eeca0: 0x544300bb  bnel        $v0, $v1, . + 4 + (0xBB << 2)
label_3eeca4:
    if (ctx->pc == 0x3EECA4u) {
        ctx->pc = 0x3EECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECA0u;
        // 0x3eeca4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECA8u;
        goto label_3eeca8;
    }
    ctx->pc = 0x3EECA0u;
    {
        const bool branch_taken_0x3eeca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3eeca0) {
            ctx->pc = 0x3EECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EECA0u;
            // 0x3eeca4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEF90u;
            goto label_3eef90;
        }
    }
    ctx->pc = 0x3EECA8u;
label_3eeca8:
    // 0x3eeca8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eecac:
    // 0x3eecac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eecb0:
    // 0x3eecb0: 0x24a51840  addiu       $a1, $a1, 0x1840
    ctx->pc = 0x3eecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6208));
label_3eecb4:
    // 0x3eecb4: 0xc0f7284  jal         func_3DCA10
label_3eecb8:
    if (ctx->pc == 0x3EECB8u) {
        ctx->pc = 0x3EECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECB4u;
        // 0x3eecb8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECBCu;
        goto label_3eecbc;
    }
    ctx->pc = 0x3EECB4u;
    SET_GPR_U32(ctx, 31, 0x3EECBCu);
    ctx->pc = 0x3EECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECB4u;
    // 0x3eecb8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EECB4u, 0x3EECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECBCu;
label_3eecbc:
    // 0x3eecbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eecbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eecc0:
    // 0x3eecc0: 0xc0f73f0  jal         func_3DCFC0
label_3eecc4:
    if (ctx->pc == 0x3EECC4u) {
        ctx->pc = 0x3EECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECC0u;
        // 0x3eecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECC8u;
        goto label_3eecc8;
    }
    ctx->pc = 0x3EECC0u;
    SET_GPR_U32(ctx, 31, 0x3EECC8u);
    ctx->pc = 0x3EECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECC0u;
    // 0x3eecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EECC0u, 0x3EECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECC8u;
label_3eecc8:
    // 0x3eecc8: 0xa622007e  sh          $v0, 0x7E($s1)
    ctx->pc = 0x3eecc8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 126), (uint16_t)GPR_U32(ctx, 2));
label_3eeccc:
    // 0x3eeccc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eecd0:
    // 0x3eecd0: 0x24a51848  addiu       $a1, $a1, 0x1848
    ctx->pc = 0x3eecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6216));
label_3eecd4:
    // 0x3eecd4: 0xc0f7284  jal         func_3DCA10
label_3eecd8:
    if (ctx->pc == 0x3EECD8u) {
        ctx->pc = 0x3EECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECD4u;
        // 0x3eecd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECDCu;
        goto label_3eecdc;
    }
    ctx->pc = 0x3EECD4u;
    SET_GPR_U32(ctx, 31, 0x3EECDCu);
    ctx->pc = 0x3EECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECD4u;
    // 0x3eecd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EECD4u, 0x3EECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECDCu;
label_3eecdc:
    // 0x3eecdc: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eece0:
    // 0x3eece0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eece0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eece4:
    // 0x3eece4: 0x247517e0  addiu       $s5, $v1, 0x17E0
    ctx->pc = 0x3eece4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3eece8:
    // 0x3eece8: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x3eece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3eecec:
    // 0x3eecec: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3eececu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eecf0:
    // 0x3eecf0: 0xc0f75f4  jal         func_3DD7D0
label_3eecf4:
    if (ctx->pc == 0x3EECF4u) {
        ctx->pc = 0x3EECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EECF0u;
        // 0x3eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EECF8u;
        goto label_3eecf8;
    }
    ctx->pc = 0x3EECF0u;
    SET_GPR_U32(ctx, 31, 0x3EECF8u);
    ctx->pc = 0x3EECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EECF0u;
    // 0x3eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EECF0u, 0x3EECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EECF8u;
label_3eecf8:
    // 0x3eecf8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eecf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eecfc:
    // 0x3eecfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eecfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eed00:
    // 0x3eed00: 0xc0f7284  jal         func_3DCA10
label_3eed04:
    if (ctx->pc == 0x3EED04u) {
        ctx->pc = 0x3EED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED00u;
        // 0x3eed04: 0x24a517e8  addiu       $a1, $a1, 0x17E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED08u;
        goto label_3eed08;
    }
    ctx->pc = 0x3EED00u;
    SET_GPR_U32(ctx, 31, 0x3EED08u);
    ctx->pc = 0x3EED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED00u;
    // 0x3eed04: 0x24a517e8  addiu       $a1, $a1, 0x17E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EED00u, 0x3EED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED08u;
label_3eed08:
    // 0x3eed08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eed0c:
    // 0x3eed0c: 0xc0f73f0  jal         func_3DCFC0
label_3eed10:
    if (ctx->pc == 0x3EED10u) {
        ctx->pc = 0x3EED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED0Cu;
        // 0x3eed10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED14u;
        goto label_3eed14;
    }
    ctx->pc = 0x3EED0Cu;
    SET_GPR_U32(ctx, 31, 0x3EED14u);
    ctx->pc = 0x3EED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED0Cu;
    // 0x3eed10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EED0Cu, 0x3EED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED14u;
label_3eed14:
    // 0x3eed14: 0xa622007c  sh          $v0, 0x7C($s1)
    ctx->pc = 0x3eed14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 124), (uint16_t)GPR_U32(ctx, 2));
label_3eed18:
    // 0x3eed18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eed18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eed1c:
    // 0x3eed1c: 0x24a51850  addiu       $a1, $a1, 0x1850
    ctx->pc = 0x3eed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6224));
label_3eed20:
    // 0x3eed20: 0xc0f7284  jal         func_3DCA10
label_3eed24:
    if (ctx->pc == 0x3EED24u) {
        ctx->pc = 0x3EED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED20u;
        // 0x3eed24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED28u;
        goto label_3eed28;
    }
    ctx->pc = 0x3EED20u;
    SET_GPR_U32(ctx, 31, 0x3EED28u);
    ctx->pc = 0x3EED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED20u;
    // 0x3eed24: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EED20u, 0x3EED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED28u;
label_3eed28:
    // 0x3eed28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eed28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eed2c:
    // 0x3eed2c: 0xc0f73f0  jal         func_3DCFC0
label_3eed30:
    if (ctx->pc == 0x3EED30u) {
        ctx->pc = 0x3EED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED2Cu;
        // 0x3eed30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED34u;
        goto label_3eed34;
    }
    ctx->pc = 0x3EED2Cu;
    SET_GPR_U32(ctx, 31, 0x3EED34u);
    ctx->pc = 0x3EED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED2Cu;
    // 0x3eed30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EED2Cu, 0x3EED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED34u;
label_3eed34:
    // 0x3eed34: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x3eed34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3eed38:
    // 0x3eed38: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_3eed3c:
    if (ctx->pc == 0x3EED3Cu) {
        ctx->pc = 0x3EED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED38u;
        // 0x3eed3c: 0xa6220080  sh          $v0, 0x80($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED40u;
        goto label_3eed40;
    }
    ctx->pc = 0x3EED38u;
    {
        const bool branch_taken_0x3eed38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED38u;
        // 0x3eed3c: 0xa6220080  sh          $v0, 0x80($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eed38) {
            ctx->pc = 0x3EED50u;
            goto label_3eed50;
        }
    }
    ctx->pc = 0x3EED40u;
label_3eed40:
    // 0x3eed40: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3eed40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3eed44:
    // 0x3eed44: 0xc0f6384  jal         func_3D8E10
label_3eed48:
    if (ctx->pc == 0x3EED48u) {
        ctx->pc = 0x3EED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED44u;
        // 0x3eed48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED4Cu;
        goto label_3eed4c;
    }
    ctx->pc = 0x3EED44u;
    SET_GPR_U32(ctx, 31, 0x3EED4Cu);
    ctx->pc = 0x3EED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED44u;
    // 0x3eed48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x3EED44u, 0x3EED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED4Cu;
label_3eed4c:
    // 0x3eed4c: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3eed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3eed50:
    // 0x3eed50: 0xc0f47c0  jal         func_3D1F00
label_3eed54:
    if (ctx->pc == 0x3EED54u) {
        ctx->pc = 0x3EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED50u;
        // 0x3eed54: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED58u;
        goto label_3eed58;
    }
    ctx->pc = 0x3EED50u;
    SET_GPR_U32(ctx, 31, 0x3EED58u);
    ctx->pc = 0x3EED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED50u;
    // 0x3eed54: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3EED50u, 0x3EED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED58u;
label_3eed58:
    // 0x3eed58: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3eed58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3eed5c:
    // 0x3eed5c: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3eed5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
label_3eed60:
    // 0x3eed60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3eed60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eed64:
    // 0x3eed64: 0x24c6eb10  addiu       $a2, $a2, -0x14F0
    ctx->pc = 0x3eed64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961936));
label_3eed68:
    // 0x3eed68: 0xc0f6358  jal         func_3D8D60
label_3eed6c:
    if (ctx->pc == 0x3EED6Cu) {
        ctx->pc = 0x3EED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED68u;
        // 0x3eed6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED70u;
        goto label_3eed70;
    }
    ctx->pc = 0x3EED68u;
    SET_GPR_U32(ctx, 31, 0x3EED70u);
    ctx->pc = 0x3EED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED68u;
    // 0x3eed6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D60u, 0x3EED68u, 0x3EED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED70u;
label_3eed70:
    // 0x3eed70: 0xc0f47ce  jal         func_3D1F38
label_3eed74:
    if (ctx->pc == 0x3EED74u) {
        ctx->pc = 0x3EED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED70u;
        // 0x3eed74: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED78u;
        goto label_3eed78;
    }
    ctx->pc = 0x3EED70u;
    SET_GPR_U32(ctx, 31, 0x3EED78u);
    ctx->pc = 0x3EED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED70u;
    // 0x3eed74: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3EED70u, 0x3EED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EED78u;
label_3eed78:
    // 0x3eed78: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3eed78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3eed7c:
    // 0x3eed7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3eed80:
    if (ctx->pc == 0x3EED80u) {
        ctx->pc = 0x3EED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED7Cu;
        // 0x3eed80: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED84u;
        goto label_3eed84;
    }
    ctx->pc = 0x3EED7Cu;
    {
        const bool branch_taken_0x3eed7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED7Cu;
        // 0x3eed80: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eed7c) {
            ctx->pc = 0x3EEDCCu;
            goto label_3eedcc;
        }
    }
    ctx->pc = 0x3EED84u;
label_3eed84:
    // 0x3eed84: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3eed84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3eed88:
    // 0x3eed88: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_3eed8c:
    if (ctx->pc == 0x3EED8Cu) {
        ctx->pc = 0x3EED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED88u;
        // 0x3eed8c: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EED90u;
        goto label_3eed90;
    }
    ctx->pc = 0x3EED88u;
    {
        const bool branch_taken_0x3eed88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eed88) {
            ctx->pc = 0x3EED8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EED88u;
            // 0x3eed8c: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEDA8u;
            goto label_3eeda8;
        }
    }
    ctx->pc = 0x3EED90u;
label_3eed90:
    // 0x3eed90: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3eed90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3eed94:
    // 0x3eed94: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3eed94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3eed98:
    // 0x3eed98: 0xc115b8a  jal         func_456E28
label_3eed9c:
    if (ctx->pc == 0x3EED9Cu) {
        ctx->pc = 0x3EED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EED98u;
        // 0x3eed9c: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDA0u;
        goto label_3eeda0;
    }
    ctx->pc = 0x3EED98u;
    SET_GPR_U32(ctx, 31, 0x3EEDA0u);
    ctx->pc = 0x3EED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EED98u;
    // 0x3eed9c: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EED98u, 0x3EEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEDA0u;
label_3eeda0:
    // 0x3eeda0: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3eeda0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3eeda4:
    // 0x3eeda4: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eeda4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eeda8:
    // 0x3eeda8: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x3eeda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_3eedac:
    // 0x3eedac: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3eedacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
label_3eedb0:
    // 0x3eedb0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3eedb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3eedb4:
    // 0x3eedb4: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x3eedb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3eedb8:
    // 0x3eedb8: 0xc115b48  jal         func_456D20
label_3eedbc:
    if (ctx->pc == 0x3EEDBCu) {
        ctx->pc = 0x3EEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDB8u;
        // 0x3eedbc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDC0u;
        goto label_3eedc0;
    }
    ctx->pc = 0x3EEDB8u;
    SET_GPR_U32(ctx, 31, 0x3EEDC0u);
    ctx->pc = 0x3EEDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEDB8u;
    // 0x3eedbc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EEDB8u, 0x3EEDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEDC0u;
label_3eedc0:
    // 0x3eedc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3eedc4:
    if (ctx->pc == 0x3EEDC4u) {
        ctx->pc = 0x3EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDC0u;
        // 0x3eedc4: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDC8u;
        goto label_3eedc8;
    }
    ctx->pc = 0x3EEDC0u;
    {
        const bool branch_taken_0x3eedc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDC0u;
        // 0x3eedc4: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedc0) {
            ctx->pc = 0x3EEDD4u;
            goto label_3eedd4;
        }
    }
    ctx->pc = 0x3EEDC8u;
label_3eedc8:
    // 0x3eedc8: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3eedc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_3eedcc:
    // 0x3eedcc: 0x10000063  b           . + 4 + (0x63 << 2)
label_3eedd0:
    if (ctx->pc == 0x3EEDD0u) {
        ctx->pc = 0x3EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDCCu;
        // 0x3eedd0: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDD4u;
        goto label_3eedd4;
    }
    ctx->pc = 0x3EEDCCu;
    {
        const bool branch_taken_0x3eedcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDCCu;
        // 0x3eedd0: 0xae620050  sw          $v0, 0x50($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedcc) {
            ctx->pc = 0x3EEF5Cu;
            goto label_3eef5c;
        }
    }
    ctx->pc = 0x3EEDD4u;
label_3eedd4:
    // 0x3eedd4: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eedd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eedd8:
    // 0x3eedd8: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_3eeddc:
    if (ctx->pc == 0x3EEDDCu) {
        ctx->pc = 0x3EEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDD8u;
        // 0x3eeddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEDE0u;
        goto label_3eede0;
    }
    ctx->pc = 0x3EEDD8u;
    {
        const bool branch_taken_0x3eedd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEDD8u;
        // 0x3eeddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eedd8) {
            ctx->pc = 0x3EEF44u;
            goto label_3eef44;
        }
    }
    ctx->pc = 0x3EEDE0u;
label_3eede0:
    // 0x3eede0: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3eede0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3eede4:
    // 0x3eede4: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3eede4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
label_3eede8:
    // 0x3eede8: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3eede8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
label_3eedec:
    // 0x3eedec: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x3eedecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_3eedf0:
    // 0x3eedf0: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x3eedf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3eedf4:
    // 0x3eedf4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x3eedf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eedf8:
    // 0x3eedf8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eedf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eedfc:
    // 0x3eedfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eedfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee00:
    // 0x3eee00: 0x24661858  addiu       $a2, $v1, 0x1858
    ctx->pc = 0x3eee00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6232));
label_3eee04:
    // 0x3eee04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee08:
    // 0x3eee08: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eee0c:
    // 0x3eee0c: 0xc0f7ff6  jal         func_3DFFD8
label_3eee10:
    if (ctx->pc == 0x3EEE10u) {
        ctx->pc = 0x3EEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE0Cu;
        // 0x3eee10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE14u;
        goto label_3eee14;
    }
    ctx->pc = 0x3EEE0Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE14u);
    ctx->pc = 0x3EEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE0Cu;
    // 0x3eee10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE0Cu, 0x3EEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE14u;
label_3eee14:
    // 0x3eee14: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee18:
    // 0x3eee18: 0xc0f7284  jal         func_3DCA10
label_3eee1c:
    if (ctx->pc == 0x3EEE1Cu) {
        ctx->pc = 0x3EEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE18u;
        // 0x3eee1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE20u;
        goto label_3eee20;
    }
    ctx->pc = 0x3EEE18u;
    SET_GPR_U32(ctx, 31, 0x3EEE20u);
    ctx->pc = 0x3EEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE18u;
    // 0x3eee1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE18u, 0x3EEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE20u;
label_3eee20:
    // 0x3eee20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee24:
    // 0x3eee24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3eee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eee28:
    // 0x3eee28: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eee28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eee2c:
    // 0x3eee2c: 0xc0f75f4  jal         func_3DD7D0
label_3eee30:
    if (ctx->pc == 0x3EEE30u) {
        ctx->pc = 0x3EEE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE2Cu;
        // 0x3eee30: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE34u;
        goto label_3eee34;
    }
    ctx->pc = 0x3EEE2Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE34u);
    ctx->pc = 0x3EEE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE2Cu;
    // 0x3eee30: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE2Cu, 0x3EEE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE34u;
label_3eee34:
    // 0x3eee34: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eee34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3eee38:
    // 0x3eee38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee3c:
    // 0x3eee3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee40:
    // 0x3eee40: 0x24461860  addiu       $a2, $v0, 0x1860
    ctx->pc = 0x3eee40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6240));
label_3eee44:
    // 0x3eee44: 0xc0f7ff6  jal         func_3DFFD8
label_3eee48:
    if (ctx->pc == 0x3EEE48u) {
        ctx->pc = 0x3EEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE44u;
        // 0x3eee48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE4Cu;
        goto label_3eee4c;
    }
    ctx->pc = 0x3EEE44u;
    SET_GPR_U32(ctx, 31, 0x3EEE4Cu);
    ctx->pc = 0x3EEE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE44u;
    // 0x3eee48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE44u, 0x3EEE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE4Cu;
label_3eee4c:
    // 0x3eee4c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee50:
    // 0x3eee50: 0xc0f7284  jal         func_3DCA10
label_3eee54:
    if (ctx->pc == 0x3EEE54u) {
        ctx->pc = 0x3EEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE50u;
        // 0x3eee54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE58u;
        goto label_3eee58;
    }
    ctx->pc = 0x3EEE50u;
    SET_GPR_U32(ctx, 31, 0x3EEE58u);
    ctx->pc = 0x3EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE50u;
    // 0x3eee54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE50u, 0x3EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE58u;
label_3eee58:
    // 0x3eee58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee5c:
    // 0x3eee5c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x3eee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3eee60:
    // 0x3eee60: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3eee60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3eee64:
    // 0x3eee64: 0xc0f75f4  jal         func_3DD7D0
label_3eee68:
    if (ctx->pc == 0x3EEE68u) {
        ctx->pc = 0x3EEE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE64u;
        // 0x3eee68: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE6Cu;
        goto label_3eee6c;
    }
    ctx->pc = 0x3EEE64u;
    SET_GPR_U32(ctx, 31, 0x3EEE6Cu);
    ctx->pc = 0x3EEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE64u;
    // 0x3eee68: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE64u, 0x3EEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE6Cu;
label_3eee6c:
    // 0x3eee6c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3eee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3eee70:
    // 0x3eee70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eee74:
    // 0x3eee74: 0x24661868  addiu       $a2, $v1, 0x1868
    ctx->pc = 0x3eee74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6248));
label_3eee78:
    // 0x3eee78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eee78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eee7c:
    // 0x3eee7c: 0xc0f7ff6  jal         func_3DFFD8
label_3eee80:
    if (ctx->pc == 0x3EEE80u) {
        ctx->pc = 0x3EEE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE7Cu;
        // 0x3eee80: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE84u;
        goto label_3eee84;
    }
    ctx->pc = 0x3EEE7Cu;
    SET_GPR_U32(ctx, 31, 0x3EEE84u);
    ctx->pc = 0x3EEE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE7Cu;
    // 0x3eee80: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEE7Cu, 0x3EEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE84u;
label_3eee84:
    // 0x3eee84: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eee88:
    // 0x3eee88: 0xc0f7284  jal         func_3DCA10
label_3eee8c:
    if (ctx->pc == 0x3EEE8Cu) {
        ctx->pc = 0x3EEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE88u;
        // 0x3eee8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEE90u;
        goto label_3eee90;
    }
    ctx->pc = 0x3EEE88u;
    SET_GPR_U32(ctx, 31, 0x3EEE90u);
    ctx->pc = 0x3EEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE88u;
    // 0x3eee8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEE88u, 0x3EEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEE90u;
label_3eee90:
    // 0x3eee90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eee94:
    // 0x3eee94: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x3eee94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
label_3eee98:
    // 0x3eee98: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3eee98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3eee9c:
    // 0x3eee9c: 0xc0f75f4  jal         func_3DD7D0
label_3eeea0:
    if (ctx->pc == 0x3EEEA0u) {
        ctx->pc = 0x3EEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEE9Cu;
        // 0x3eeea0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEA4u;
        goto label_3eeea4;
    }
    ctx->pc = 0x3EEE9Cu;
    SET_GPR_U32(ctx, 31, 0x3EEEA4u);
    ctx->pc = 0x3EEEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEE9Cu;
    // 0x3eeea0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EEE9Cu, 0x3EEEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEA4u;
label_3eeea4:
    // 0x3eeea4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eeea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeea8:
    // 0x3eeea8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eeea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eeeac:
    // 0x3eeeac: 0x27c61870  addiu       $a2, $fp, 0x1870
    ctx->pc = 0x3eeeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 6256));
label_3eeeb0:
    // 0x3eeeb0: 0xc0f7ff6  jal         func_3DFFD8
label_3eeeb4:
    if (ctx->pc == 0x3EEEB4u) {
        ctx->pc = 0x3EEEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEB0u;
        // 0x3eeeb4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEB8u;
        goto label_3eeeb8;
    }
    ctx->pc = 0x3EEEB0u;
    SET_GPR_U32(ctx, 31, 0x3EEEB8u);
    ctx->pc = 0x3EEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEB0u;
    // 0x3eeeb4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEEB0u, 0x3EEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEB8u;
label_3eeeb8:
    // 0x3eeeb8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eeebc:
    // 0x3eeebc: 0xc0f7284  jal         func_3DCA10
label_3eeec0:
    if (ctx->pc == 0x3EEEC0u) {
        ctx->pc = 0x3EEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEBCu;
        // 0x3eeec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEC4u;
        goto label_3eeec4;
    }
    ctx->pc = 0x3EEEBCu;
    SET_GPR_U32(ctx, 31, 0x3EEEC4u);
    ctx->pc = 0x3EEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEBCu;
    // 0x3eeec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEEBCu, 0x3EEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEC4u;
label_3eeec4:
    // 0x3eeec4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eeec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eeec8:
    // 0x3eeec8: 0xc0f73f0  jal         func_3DCFC0
label_3eeecc:
    if (ctx->pc == 0x3EEECCu) {
        ctx->pc = 0x3EEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEC8u;
        // 0x3eeecc: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEED0u;
        goto label_3eeed0;
    }
    ctx->pc = 0x3EEEC8u;
    SET_GPR_U32(ctx, 31, 0x3EEED0u);
    ctx->pc = 0x3EEECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEC8u;
    // 0x3eeecc: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEEC8u, 0x3EEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEED0u;
label_3eeed0:
    // 0x3eeed0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eeed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeed4:
    // 0x3eeed4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eeed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eeed8:
    // 0x3eeed8: 0x26e61878  addiu       $a2, $s7, 0x1878
    ctx->pc = 0x3eeed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 6264));
label_3eeedc:
    // 0x3eeedc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eeedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eeee0:
    // 0x3eeee0: 0xc0f7ff6  jal         func_3DFFD8
label_3eeee4:
    if (ctx->pc == 0x3EEEE4u) {
        ctx->pc = 0x3EEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEE0u;
        // 0x3eeee4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEE8u;
        goto label_3eeee8;
    }
    ctx->pc = 0x3EEEE0u;
    SET_GPR_U32(ctx, 31, 0x3EEEE8u);
    ctx->pc = 0x3EEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEE0u;
    // 0x3eeee4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEEE0u, 0x3EEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEE8u;
label_3eeee8:
    // 0x3eeee8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eeee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eeeec:
    // 0x3eeeec: 0xc0f7284  jal         func_3DCA10
label_3eeef0:
    if (ctx->pc == 0x3EEEF0u) {
        ctx->pc = 0x3EEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEECu;
        // 0x3eeef0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEEF4u;
        goto label_3eeef4;
    }
    ctx->pc = 0x3EEEECu;
    SET_GPR_U32(ctx, 31, 0x3EEEF4u);
    ctx->pc = 0x3EEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEECu;
    // 0x3eeef0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEEECu, 0x3EEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEEF4u;
label_3eeef4:
    // 0x3eeef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eeef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eeef8:
    // 0x3eeef8: 0xc0f73f0  jal         func_3DCFC0
label_3eeefc:
    if (ctx->pc == 0x3EEEFCu) {
        ctx->pc = 0x3EEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEEF8u;
        // 0x3eeefc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF00u;
        goto label_3eef00;
    }
    ctx->pc = 0x3EEEF8u;
    SET_GPR_U32(ctx, 31, 0x3EEF00u);
    ctx->pc = 0x3EEEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEEF8u;
    // 0x3eeefc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEEF8u, 0x3EEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF00u;
label_3eef00:
    // 0x3eef00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eef04:
    // 0x3eef04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3eef04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eef08:
    // 0x3eef08: 0x26c61880  addiu       $a2, $s6, 0x1880
    ctx->pc = 0x3eef08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 6272));
label_3eef0c:
    // 0x3eef0c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3eef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eef10:
    // 0x3eef10: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x3eef10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
label_3eef14:
    // 0x3eef14: 0xc0f7ff6  jal         func_3DFFD8
label_3eef18:
    if (ctx->pc == 0x3EEF18u) {
        ctx->pc = 0x3EEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF14u;
        // 0x3eef18: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF1Cu;
        goto label_3eef1c;
    }
    ctx->pc = 0x3EEF14u;
    SET_GPR_U32(ctx, 31, 0x3EEF1Cu);
    ctx->pc = 0x3EEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF14u;
    // 0x3eef18: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EEF14u, 0x3EEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF1Cu;
label_3eef1c:
    // 0x3eef1c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3eef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3eef20:
    // 0x3eef20: 0xc0f7284  jal         func_3DCA10
label_3eef24:
    if (ctx->pc == 0x3EEF24u) {
        ctx->pc = 0x3EEF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF20u;
        // 0x3eef24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF28u;
        goto label_3eef28;
    }
    ctx->pc = 0x3EEF20u;
    SET_GPR_U32(ctx, 31, 0x3EEF28u);
    ctx->pc = 0x3EEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF20u;
    // 0x3eef24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EEF20u, 0x3EEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF28u;
label_3eef28:
    // 0x3eef28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eef2c:
    // 0x3eef2c: 0xc0f73f0  jal         func_3DCFC0
label_3eef30:
    if (ctx->pc == 0x3EEF30u) {
        ctx->pc = 0x3EEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF2Cu;
        // 0x3eef30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF34u;
        goto label_3eef34;
    }
    ctx->pc = 0x3EEF2Cu;
    SET_GPR_U32(ctx, 31, 0x3EEF34u);
    ctx->pc = 0x3EEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEF2Cu;
    // 0x3eef30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EEF2Cu, 0x3EEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEF34u;
label_3eef34:
    // 0x3eef34: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x3eef34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_3eef38:
    // 0x3eef38: 0x9622007c  lhu         $v0, 0x7C($s1)
    ctx->pc = 0x3eef38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
label_3eef3c:
    // 0x3eef3c: 0x1642ffac  bne         $s2, $v0, . + 4 + (-0x54 << 2)
label_3eef40:
    if (ctx->pc == 0x3EEF40u) {
        ctx->pc = 0x3EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF3Cu;
        // 0x3eef40: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF44u;
        goto label_3eef44;
    }
    ctx->pc = 0x3EEF3Cu;
    {
        const bool branch_taken_0x3eef3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF3Cu;
        // 0x3eef40: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef3c) {
            ctx->pc = 0x3EEDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eedf0;
        }
    }
    ctx->pc = 0x3EEF44u;
label_3eef44:
    // 0x3eef44: 0xae600050  sw          $zero, 0x50($s3)
    ctx->pc = 0x3eef44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
label_3eef48:
    // 0x3eef48: 0x9622007e  lhu         $v0, 0x7E($s1)
    ctx->pc = 0x3eef48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 126)));
label_3eef4c:
    // 0x3eef4c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3eef50:
    if (ctx->pc == 0x3EEF50u) {
        ctx->pc = 0x3EEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF4Cu;
        // 0x3eef50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF54u;
        goto label_3eef54;
    }
    ctx->pc = 0x3EEF4Cu;
    {
        const bool branch_taken_0x3eef4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF4Cu;
        // 0x3eef50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef4c) {
            ctx->pc = 0x3EEF90u;
            goto label_3eef90;
        }
    }
    ctx->pc = 0x3EEF54u;
label_3eef54:
    // 0x3eef54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eef54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eef58:
    // 0x3eef58: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x3eef58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3eef5c:
    // 0x3eef5c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3eef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3eef60:
    // 0x3eef60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3eef64:
    if (ctx->pc == 0x3EEF64u) {
        ctx->pc = 0x3EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF60u;
        // 0x3eef64: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF68u;
        goto label_3eef68;
    }
    ctx->pc = 0x3EEF60u;
    {
        const bool branch_taken_0x3eef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF60u;
        // 0x3eef64: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eef60) {
            ctx->pc = 0x3EEF8Cu;
            goto label_3eef8c;
        }
    }
    ctx->pc = 0x3EEF68u;
label_3eef68:
    // 0x3eef68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3eef68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eef6c:
    // 0x3eef6c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3eef6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3eef70:
    // 0x3eef70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3eef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eef74:
    // 0x3eef74: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x3eef74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_3eef78:
    // 0x3eef78: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x3eef78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_3eef7c:
    // 0x3eef7c: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x3eef7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
label_3eef80:
    // 0x3eef80: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3eef80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_3eef84:
    // 0x3eef84: 0x40f809  jalr        $v0
label_3eef88:
    if (ctx->pc == 0x3EEF88u) {
        ctx->pc = 0x3EEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF84u;
        // 0x3eef88: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEF8Cu;
        goto label_3eef8c;
    }
    ctx->pc = 0x3EEF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EEF8Cu);
        ctx->pc = 0x3EEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEF84u;
        // 0x3eef88: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEF84u, 0x3EEF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEF8Cu;
label_3eef8c:
    // 0x3eef8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3eef8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eef90:
    // 0x3eef90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3eef90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eef94:
    // 0x3eef94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3eef94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eef98:
    // 0x3eef98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3eef98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3eef9c:
    // 0x3eef9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3eef9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3eefa0:
    // 0x3eefa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3eefa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3eefa4:
    // 0x3eefa4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3eefa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eefa8:
    // 0x3eefa8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3eefa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eefac:
    // 0x3eefac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3eefacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3eefb0:
    // 0x3eefb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3eefb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3eefb4:
    // 0x3eefb4: 0x3e00008  jr          $ra
label_3eefb8:
    if (ctx->pc == 0x3EEFB8u) {
        ctx->pc = 0x3EEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFB4u;
        // 0x3eefb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEFBCu;
        goto label_fallthrough_0x3eefb4;
    }
    ctx->pc = 0x3EEFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFB4u;
        // 0x3eefb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eefb4:
    ctx->pc = 0x3EEFBCu;
}
